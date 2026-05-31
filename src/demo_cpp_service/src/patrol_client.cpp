#include "patrol_interfaces/srv/patrol.hpp"
#include "rclcpp/rclcpp.hpp"
#include <chrono>
#include <ctime>
#include "rcl_interfaces/msg/parameter.hpp"
#include "rcl_interfaces/msg/parameter_value.hpp"
#include "rcl_interfaces/msg/parameter_type.hpp"
#include "rcl_interfaces/srv/set_parameters.hpp"

using SetP = rcl_interfaces::srv::SetParameters;
using namespace std::chrono_literals;
using Patrol = patrol_interfaces::srv::Patrol;

class PatrolCient : public rclcpp::Node {
private:
    rclcpp::TimerBase::SharedPtr timer_;
    rclcpp::Client<Patrol>::SharedPtr patrol_client_;

public:
    PatrolCient(const std::string node_name = "turtle_controller") : Node(node_name) 
    {
        this->patrol_client_ = this -> create_client<Patrol>("patrol");
        auto time_call_back_fun = std::bind(&PatrolCient::timer_callback, this);
        this->timer_ = this->create_wall_timer(10s, time_call_back_fun);
        srand(time(NULL));
    }

    void timer_callback()
    {
        while (!this->patrol_client_->wait_for_service(3s)) {
            if (!rclcpp::ok()) {
                RCLCPP_ERROR(this->get_logger(), "Waiting while rclcpp bad");
                return;
            }
            RCLCPP_INFO(this->get_logger(), "Waiting service ....");
        }

        auto request = std::make_shared<Patrol::Request>();
        request->target_x = rand() % 15;
        request->target_y = rand() % 15;
        RCLCPP_INFO(this->get_logger(), "It need to go to x = %f, y = %f", 
        request->target_x , request->target_y);

        // send result
        auto response_received_callback = [this](
            rclcpp::Client<Patrol>::SharedFuture future) -> void{
                auto responce = future.get();
                if(responce->result == Patrol::Response::SUCCESS) {
                    RCLCPP_INFO(this->get_logger(), "Result get successfully!");

                } else RCLCPP_WARN(this->get_logger(), "Result get failly!");
        };

        this->patrol_client_->async_send_request(request, response_received_callback);

    };

    /*
    create client send request return result
    */
    SetP::Response::SharedPtr call_set_parameter(const rcl_interfaces::msg::Parameter &param)
    {
        auto param_client = this->create_client<SetP>("/turtle_controler/set_parameters");
        while (!param_client->wait_for_service(3s)) {
            if (!rclcpp::ok()) {
                RCLCPP_ERROR(this->get_logger(), "Waiting while rclcpp bad");
                return nullptr;
            }
            RCLCPP_INFO(this->get_logger(), "Waiting service ....");
        }

        auto request = std::make_shared<SetP::Request>();
        request->parameters.push_back(param);

        auto future = param_client->async_send_request(request);
        rclcpp::spin_until_future_complete(this->get_node_base_interface(), future);

        auto response = future.get();
        return response;
    };

    /*
    update k_
    */
    void update_server_param_k(double k)
    {
        auto param = rcl_interfaces::msg::Parameter();
        param.name = "k";
        // create param value
        auto param_value = rcl_interfaces::msg::ParameterValue();
        param_value.type = rcl_interfaces::msg::ParameterType::PARAMETER_DOUBLE;
        param_value.double_value = k;
        param.value = param_value;
        // request update param
        auto response = this->call_set_parameter(param);
        if(response == NULL) {
            RCLCPP_WARN(this->get_logger(), "param update fail because the result is NULL");
            return;
        }
        for(auto result : response->results)
        {
            if(result.successful == false) {
                RCLCPP_WARN(this->get_logger(), "Update Param fail for: %s", result.reason.c_str());
            } else {
                RCLCPP_INFO(this->get_logger(), "Success update param");
            }
        }
    }
};

int main(int argc, char **argv){
    rclcpp::init(argc, argv);
    auto controller = std::make_shared<PatrolCient>();
    // controller->update_server_param_k(4.0);
    rclcpp::spin(controller);
    rclcpp::shutdown();
    return 0;
}