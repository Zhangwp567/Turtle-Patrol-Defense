// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from patrol_interfaces:srv/EnemyDead.idl
// generated code does not contain a copyright notice

#ifndef PATROL_INTERFACES__SRV__DETAIL__ENEMY_DEAD__BUILDER_HPP_
#define PATROL_INTERFACES__SRV__DETAIL__ENEMY_DEAD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "patrol_interfaces/srv/detail/enemy_dead__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace patrol_interfaces
{

namespace srv
{

namespace builder
{

class Init_EnemyDead_Request_dead
{
public:
  Init_EnemyDead_Request_dead()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::patrol_interfaces::srv::EnemyDead_Request dead(::patrol_interfaces::srv::EnemyDead_Request::_dead_type arg)
  {
    msg_.dead = std::move(arg);
    return std::move(msg_);
  }

private:
  ::patrol_interfaces::srv::EnemyDead_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::patrol_interfaces::srv::EnemyDead_Request>()
{
  return patrol_interfaces::srv::builder::Init_EnemyDead_Request_dead();
}

}  // namespace patrol_interfaces


namespace patrol_interfaces
{

namespace srv
{

namespace builder
{

class Init_EnemyDead_Response_success
{
public:
  Init_EnemyDead_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::patrol_interfaces::srv::EnemyDead_Response success(::patrol_interfaces::srv::EnemyDead_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::patrol_interfaces::srv::EnemyDead_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::patrol_interfaces::srv::EnemyDead_Response>()
{
  return patrol_interfaces::srv::builder::Init_EnemyDead_Response_success();
}

}  // namespace patrol_interfaces

#endif  // PATROL_INTERFACES__SRV__DETAIL__ENEMY_DEAD__BUILDER_HPP_
