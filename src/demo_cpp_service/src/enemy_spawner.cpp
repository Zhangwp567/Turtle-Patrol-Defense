#include "rclcpp/rclcpp.hpp"
#include "turtlesim/srv/spawn.hpp"
#include "patrol_interfaces/srv/enemy.hpp"
#include "patrol_interfaces/srv/enemy_dead.hpp"
#include <chrono>
#include <cstdlib>
#include <ctime>
#include <cstring>

using namespace std::chrono_literals;

using Spawn = turtlesim::srv::Spawn;
using Enemy = patrol_interfaces::srv::Enemy;
using EnemyDead = patrol_interfaces::srv::EnemyDead;

class EnemySpawner : public rclcpp :: Node
{
private:
    // prepare a timer for time clock to sent enemy create 
    rclcpp::TimerBase::SharedPtr timer_;
    rclcpp::Client<Spawn>::SharedPtr spawn_client_;
    rclcpp::Client<Enemy>::SharedPtr enemy_client_;
    rclcpp::Service<EnemyDead>::SharedPtr enemy_dead_service_;
    // if the enemy has been killed
    bool enemy_alive_ = false;

public:
    EnemySpawner(const std::string node_name = "enemy_spawner") : Node (node_name) 
    {
        srand(time(NULL));

        spawn_client_ = this->create_client<Spawn>("/spawn");
        enemy_client_ = this->create_client<Enemy>("enemy");

        enemy_dead_service_ = this->create_service<EnemyDead>(
            "enemy_dead",
            std::bind(
                &EnemySpawner::enemy_dead_callback,
                this,
                std::placeholders::_1,
                std::placeholders::_2
            )
        );

        auto timer_callback_= std::bind(&EnemySpawner::timer_callback, this);
        timer_ = this->create_wall_timer(
            24s, timer_callback_
        );
    };

private:
    void timer_callback()
    {
        // if the enemy is still alive, so we can't create enemy
        if(enemy_alive_) {
            return;
        }
        // waiting the service start
        while (!spawn_client_->wait_for_service(3s)) {
            if(!rclcpp::ok()) return;
            RCLCPP_WARN(this->get_logger(), "waiting /spawn service now...");
        }

        float x = static_cast<float> (rand() % 10 + 1);
        float y = static_cast<float> (rand() % 10 + 1);

        // prepare the request and ask the responce
        auto spawn_request = std::make_shared<Spawn::Request>();
        spawn_request->x = x;
        spawn_request->y = y;
        spawn_request->theta = 0.0;
        spawn_request->name = "enemy";

        RCLCPP_WARN(this->get_logger(),"Attension! enemy appear at x=%.2f, y=%.2f",x ,y);

        auto spawn_callback =
            [this, x, y](rclcpp::Client<Spawn>::SharedFuture future)
            {
                auto response = future.get();

                RCLCPP_INFO(
                    this->get_logger(),
                    "enemy [%s] created successfully!",
                    response->name.c_str()
                );

                enemy_alive_ = true;

                notify_enemy(x, y);
            };

        spawn_client_->async_send_request(spawn_request, spawn_callback);
    };

    void notify_enemy(float x, float y) 
    {
        while(!enemy_client_ -> wait_for_service(3s)) {
            if (!rclcpp::ok()) return;
            RCLCPP_INFO(this->get_logger(), "waiting enemy service...");
        }

        auto request = std::make_shared<Enemy::Request>();
        request->enemy_x = x;
        request->enemy_y = y;
        request->appear = true;

        auto callback = [this](rclcpp::Client<Enemy>::SharedFuture future)
        {
            auto response = future.get();
            if (response->result == Enemy::Response::SUCCESS) 
                RCLCPP_INFO(this->get_logger(), "the enemy is appear");
            else {
                RCLCPP_WARN(this->get_logger(), "let the enemy appear fail!");
                enemy_alive_ = false;
            }    
        };

        enemy_client_->async_send_request(request, callback);
    };

    void enemy_dead_callback(
        const std::shared_ptr<EnemyDead::Request> request,
        std::shared_ptr<EnemyDead::Response> response)
    {
        if (request->dead) {
            enemy_alive_ = false;
            RCLCPP_INFO(this->get_logger(), "enemy is dead, ready to spawn next enemy");
            response->success = true;
        } else {
            response->success = false;
        }
    }
};

int main(int argc, char ** argv) 
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<EnemySpawner>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}