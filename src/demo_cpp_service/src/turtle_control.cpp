#include "patrol_interfaces/srv/patrol.hpp"
#include "patrol_interfaces/srv/enemy.hpp"
#include "patrol_interfaces/srv/enemy_dead.hpp"

#include "geometry_msgs/msg/twist.hpp"

#include "turtlesim/msg/pose.hpp"
#include "turtlesim/srv/kill.hpp"

#include "rclcpp/rclcpp.hpp"
#include "rcl_interfaces/msg/set_parameters_result.hpp"

#include <cmath>
#include <chrono>
#include <memory>
#include <string>
#include <vector>

using namespace std::chrono_literals;

using SetParametersResult = rcl_interfaces::msg::SetParametersResult;
using Patrol = patrol_interfaces::srv::Patrol;
using Enemy = patrol_interfaces::srv::Enemy;
using Kill = turtlesim::srv::Kill;
using EnemyDead = patrol_interfaces::srv::EnemyDead;


enum class TurtleMode
{
    PATROL,
    ATTACK
};

class TurtleController : public rclcpp::Node {
private:
    rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr publisher_;
    rclcpp::Subscription<turtlesim::msg::Pose>::SharedPtr subscription_;

    rclcpp::Service<Patrol>::SharedPtr patrol_server_;  // service to let turtle patrol
    rclcpp::Service<Enemy>::SharedPtr enemy_server_; // service to let enemy kill

    rclcpp::Client<Kill>::SharedPtr kill_client_;  // kill the enemy
    rclcpp::Client<EnemyDead>::SharedPtr enemy_dead_client_;  // enemy is dead, so can create new one

    OnSetParametersCallbackHandle::SharedPtr parameter_callback_handle;

    // patrol target will maintian
    double k_;
    double max_speed_;
    float target_x_ = 6.0f;
    float target_y_ = 6.0f;

    float patrol_target_x_ = 6.0f;
    float patrol_target_y_ = 6.0f;

    float enemy_x_ = 0.0f;
    float enemy_y_ = 0.0f;

    // turtle state
    bool enemy_alive_ = false;
    TurtleMode mode_ = TurtleMode::PATROL;

public:
    TurtleController() : rclcpp::Node("turtle_controller") 
    {

        this->declare_parameter("k", 1.0);
        this->declare_parameter("max_speed", 3.0);

        this->get_parameter("k", k_);
        this->get_parameter("max_speed", max_speed_);

        this->parameter_callback_handle = 
            this->add_on_set_parameters_callback(
                [&](const std::vector<rclcpp::Parameter> &parameters) 
                    -> rcl_interfaces::msg::SetParametersResult
                    {
                        rcl_interfaces::msg::SetParametersResult result;
                        result.successful = true;
                        for (const auto & parameter : parameters) {
                            RCLCPP_INFO(this->get_logger(), "update param value %s = %.2f", 
                                parameter.get_name().c_str(), parameter.as_double());

                            if (parameter.get_name() == "k") 
                            {
                                this->k_ = parameter.as_double();
                            } 
                            else if (parameter.get_name() == "max_speed")
                            {
                                this->max_speed_ = parameter.as_double();
                            }
                        }
                        return result;
                    }
            );

        
        patrol_server_ = this->create_service<Patrol>(
            "patrol",
            std::bind(
                &TurtleController::handle_patrol,
                this,
                std::placeholders::_1,
                std::placeholders::_2
            )
        );

        enemy_server_ = this->create_service<Enemy>(
            "enemy",
            std::bind(
                &TurtleController::handle_enemy,
                this,
                std::placeholders::_1,
                std::placeholders::_2
            )
        );

        kill_client_ = this->create_client<Kill>("/kill");
        enemy_dead_client_ = this->create_client<EnemyDead>("enemy_dead");
        
        publisher_ = this->create_publisher<geometry_msgs::msg::Twist>("turtle1/cmd_vel", 10);
        subscription_ = this->create_subscription<turtlesim::msg::Pose>(
            "turtle1/pose",
            10,
            std::bind(&TurtleController::pose_callback, this, std::placeholders::_1)
        );

        RCLCPP_INFO(this->get_logger(), "tirtle_protect_node_start!");
    }

private:
    void handle_patrol(
        const Patrol::Request::SharedPtr request,
        Patrol::Response::SharedPtr response
    )
    {
        if ((0 < request->target_x && request->target_x < 12.0f) &&
            (0 < request->target_y && request->target_y < 12.0f))
        {
            patrol_target_x_ = request->target_x;
            patrol_target_y_ = request->target_y;

            if (mode_ == TurtleMode::PATROL) {
                target_x_ = patrol_target_x_;
                target_y_ = patrol_target_y_;
            }

            response->result = Patrol::Response::SUCCESS;

            RCLCPP_INFO(
                this->get_logger(),
                "get patrol destination x=%.2f, y=%.2f",
                patrol_target_x_,
                patrol_target_y_
            );
        } else {
            response->result = Patrol::Response::FAIL;

            RCLCPP_WARN(
                this->get_logger(),
                "get a invisible destination x=%.2f, y=%.2f",
                request->target_x,
                request->target_y
            );
        }
    }

    void handle_enemy(
        const Enemy::Request::SharedPtr request,
        Enemy::Response::SharedPtr response
    )
    {
        if (request->appear &&
            0 < request->enemy_x && request->enemy_x < 12.0f &&
            0 < request->enemy_y && request->enemy_y < 12.0f)
        {
            enemy_x_ = request->enemy_x;
            enemy_y_ = request->enemy_y;
            enemy_alive_ = true;

            mode_ = TurtleMode::ATTACK;

            target_x_ = enemy_x_;
            target_y_ = enemy_y_;

            response->result = Enemy::Response::SUCCESS;

            RCLCPP_WARN(
                this->get_logger(),
                "Enter defensive mode ! enemy is at x=%.2f, y=%.2f",
                enemy_x_,
                enemy_y_
            );
        } else {
            response->result = Enemy::Response::FAIL;
        }
    }

    void pose_callback(const turtlesim::msg::Pose::SharedPtr pose)
    {
        // get now position
        auto current_x = pose->x;
        auto current_y = pose->y;
        // get destination
        if (mode_ == TurtleMode::ATTACK) {
            target_x_ = enemy_x_;
            target_y_ = enemy_y_;
        } else {
            target_x_ = patrol_target_x_;
            target_y_ = patrol_target_y_;
        }
        // aalculate distance
        auto distance = std::sqrt(
            std::pow(target_x_ - current_x, 2) +
            std::pow(target_y_ - current_y, 2)
        );
        // judge whether kill enemy
        if (mode_ == TurtleMode::ATTACK) {
            // RCLCPP_INFO(
            //     this->get_logger(),
            //     "Defensive mode, distance to enemy is %.2f",
            //     distance
            // );

            if (distance < 1.0 && enemy_alive_) {
                RCLCPP_WARN(this->get_logger(), "Start kill enemy");
                kill_enemy();
                return;
            }
        } else {
            // RCLCPP_INFO(
            //     this->get_logger(),
            //     "Patrol mode, now is at x=%.2f, y=%.2f",
            //     current_x,
            //     current_y
            // );
        }
        // if not kill appraoch destination
        auto message = geometry_msgs::msg::Twist();

        auto angle_to_target = std::atan2(
            target_y_ - current_y,
            target_x_ - current_x
        );

        auto angle_diff = angle_to_target - pose->theta;

        if (distance > 0.1){
            if (fabs(angle_diff) > 0.1) {
                message.angular.z = fabs(angle_diff);
            }else {
                message.linear.x = k_ * distance;
            }
        }

        if (message.linear.x > max_speed_) {
            message.linear.x = max_speed_;
        }

        publisher_->publish(message);
    }

    void kill_enemy()
    {
        while (!kill_client_->wait_for_service(3s)) {
            if (!rclcpp::ok()) {
                return;
            }
            RCLCPP_INFO(this->get_logger(), "waiting /kill service...");
        }

        auto request = std::make_shared<Kill::Request>();
        request->name = "enemy";

        auto callback =
            [this](rclcpp::Client<Kill>::SharedFuture future) {
                try {
                    future.get();

                    RCLCPP_WARN(this->get_logger(), 
                        "Kill enemy success, comeback to patrol mode");

                    enemy_alive_ = false;
                    mode_ = TurtleMode::PATROL;

                    target_x_ = patrol_target_x_;
                    target_y_ = patrol_target_y_;

                    notify_enemy_dead();
                } catch (...) {
                    RCLCPP_ERROR(this->get_logger(), "Fail to kill enemy");
                }
            };

        kill_client_->async_send_request(request, callback);
    }

    void notify_enemy_dead()
    {

        while (!enemy_dead_client_->wait_for_service(3s)) {
            if (!rclcpp::ok()) {
                return;
            }
            RCLCPP_INFO(this->get_logger(), "waiting enemy_dead service...");
        }

        auto request = std::make_shared<EnemyDead::Request>();
        request->dead = true;

        auto callback = [this](rclcpp::Client<EnemyDead>::SharedFuture future)
        {
            auto response = future.get();

            if (response->success) {
                RCLCPP_INFO(this->get_logger(), "notified enemy_spawner: enemy is dead");
            } else {
                RCLCPP_WARN(this->get_logger(), "enemy_spawner rejected enemy_dead notification");
            }
        };

        enemy_dead_client_->async_send_request(request, callback);
    }
};

int main(int argc, char **argv){
    rclcpp::init(argc, argv);
    auto controller = std::make_shared<TurtleController>();
    rclcpp::spin(controller);
    rclcpp::shutdown();
    return 0;
}