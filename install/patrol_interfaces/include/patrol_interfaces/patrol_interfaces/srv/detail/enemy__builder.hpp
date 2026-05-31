// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from patrol_interfaces:srv/Enemy.idl
// generated code does not contain a copyright notice

#ifndef PATROL_INTERFACES__SRV__DETAIL__ENEMY__BUILDER_HPP_
#define PATROL_INTERFACES__SRV__DETAIL__ENEMY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "patrol_interfaces/srv/detail/enemy__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace patrol_interfaces
{

namespace srv
{

namespace builder
{

class Init_Enemy_Request_appear
{
public:
  explicit Init_Enemy_Request_appear(::patrol_interfaces::srv::Enemy_Request & msg)
  : msg_(msg)
  {}
  ::patrol_interfaces::srv::Enemy_Request appear(::patrol_interfaces::srv::Enemy_Request::_appear_type arg)
  {
    msg_.appear = std::move(arg);
    return std::move(msg_);
  }

private:
  ::patrol_interfaces::srv::Enemy_Request msg_;
};

class Init_Enemy_Request_enemy_y
{
public:
  explicit Init_Enemy_Request_enemy_y(::patrol_interfaces::srv::Enemy_Request & msg)
  : msg_(msg)
  {}
  Init_Enemy_Request_appear enemy_y(::patrol_interfaces::srv::Enemy_Request::_enemy_y_type arg)
  {
    msg_.enemy_y = std::move(arg);
    return Init_Enemy_Request_appear(msg_);
  }

private:
  ::patrol_interfaces::srv::Enemy_Request msg_;
};

class Init_Enemy_Request_enemy_x
{
public:
  Init_Enemy_Request_enemy_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Enemy_Request_enemy_y enemy_x(::patrol_interfaces::srv::Enemy_Request::_enemy_x_type arg)
  {
    msg_.enemy_x = std::move(arg);
    return Init_Enemy_Request_enemy_y(msg_);
  }

private:
  ::patrol_interfaces::srv::Enemy_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::patrol_interfaces::srv::Enemy_Request>()
{
  return patrol_interfaces::srv::builder::Init_Enemy_Request_enemy_x();
}

}  // namespace patrol_interfaces


namespace patrol_interfaces
{

namespace srv
{

namespace builder
{

class Init_Enemy_Response_result
{
public:
  Init_Enemy_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::patrol_interfaces::srv::Enemy_Response result(::patrol_interfaces::srv::Enemy_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::patrol_interfaces::srv::Enemy_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::patrol_interfaces::srv::Enemy_Response>()
{
  return patrol_interfaces::srv::builder::Init_Enemy_Response_result();
}

}  // namespace patrol_interfaces

#endif  // PATROL_INTERFACES__SRV__DETAIL__ENEMY__BUILDER_HPP_
