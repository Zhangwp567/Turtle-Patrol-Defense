// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from patrol_interfaces:srv/Enemy.idl
// generated code does not contain a copyright notice

#ifndef PATROL_INTERFACES__SRV__DETAIL__ENEMY__STRUCT_HPP_
#define PATROL_INTERFACES__SRV__DETAIL__ENEMY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__patrol_interfaces__srv__Enemy_Request __attribute__((deprecated))
#else
# define DEPRECATED__patrol_interfaces__srv__Enemy_Request __declspec(deprecated)
#endif

namespace patrol_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Enemy_Request_
{
  using Type = Enemy_Request_<ContainerAllocator>;

  explicit Enemy_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->enemy_x = 0.0f;
      this->enemy_y = 0.0f;
      this->appear = false;
    }
  }

  explicit Enemy_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->enemy_x = 0.0f;
      this->enemy_y = 0.0f;
      this->appear = false;
    }
  }

  // field types and members
  using _enemy_x_type =
    float;
  _enemy_x_type enemy_x;
  using _enemy_y_type =
    float;
  _enemy_y_type enemy_y;
  using _appear_type =
    bool;
  _appear_type appear;

  // setters for named parameter idiom
  Type & set__enemy_x(
    const float & _arg)
  {
    this->enemy_x = _arg;
    return *this;
  }
  Type & set__enemy_y(
    const float & _arg)
  {
    this->enemy_y = _arg;
    return *this;
  }
  Type & set__appear(
    const bool & _arg)
  {
    this->appear = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    patrol_interfaces::srv::Enemy_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const patrol_interfaces::srv::Enemy_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<patrol_interfaces::srv::Enemy_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<patrol_interfaces::srv::Enemy_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      patrol_interfaces::srv::Enemy_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<patrol_interfaces::srv::Enemy_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      patrol_interfaces::srv::Enemy_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<patrol_interfaces::srv::Enemy_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<patrol_interfaces::srv::Enemy_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<patrol_interfaces::srv::Enemy_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__patrol_interfaces__srv__Enemy_Request
    std::shared_ptr<patrol_interfaces::srv::Enemy_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__patrol_interfaces__srv__Enemy_Request
    std::shared_ptr<patrol_interfaces::srv::Enemy_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Enemy_Request_ & other) const
  {
    if (this->enemy_x != other.enemy_x) {
      return false;
    }
    if (this->enemy_y != other.enemy_y) {
      return false;
    }
    if (this->appear != other.appear) {
      return false;
    }
    return true;
  }
  bool operator!=(const Enemy_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Enemy_Request_

// alias to use template instance with default allocator
using Enemy_Request =
  patrol_interfaces::srv::Enemy_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace patrol_interfaces


#ifndef _WIN32
# define DEPRECATED__patrol_interfaces__srv__Enemy_Response __attribute__((deprecated))
#else
# define DEPRECATED__patrol_interfaces__srv__Enemy_Response __declspec(deprecated)
#endif

namespace patrol_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Enemy_Response_
{
  using Type = Enemy_Response_<ContainerAllocator>;

  explicit Enemy_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = 0;
    }
  }

  explicit Enemy_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = 0;
    }
  }

  // field types and members
  using _result_type =
    int8_t;
  _result_type result;

  // setters for named parameter idiom
  Type & set__result(
    const int8_t & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations
  static constexpr int8_t SUCCESS =
    1;
  static constexpr int8_t FAIL =
    0;

  // pointer types
  using RawPtr =
    patrol_interfaces::srv::Enemy_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const patrol_interfaces::srv::Enemy_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<patrol_interfaces::srv::Enemy_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<patrol_interfaces::srv::Enemy_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      patrol_interfaces::srv::Enemy_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<patrol_interfaces::srv::Enemy_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      patrol_interfaces::srv::Enemy_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<patrol_interfaces::srv::Enemy_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<patrol_interfaces::srv::Enemy_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<patrol_interfaces::srv::Enemy_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__patrol_interfaces__srv__Enemy_Response
    std::shared_ptr<patrol_interfaces::srv::Enemy_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__patrol_interfaces__srv__Enemy_Response
    std::shared_ptr<patrol_interfaces::srv::Enemy_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Enemy_Response_ & other) const
  {
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const Enemy_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Enemy_Response_

// alias to use template instance with default allocator
using Enemy_Response =
  patrol_interfaces::srv::Enemy_Response_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr int8_t Enemy_Response_<ContainerAllocator>::SUCCESS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr int8_t Enemy_Response_<ContainerAllocator>::FAIL;
#endif  // __cplusplus < 201703L

}  // namespace srv

}  // namespace patrol_interfaces

namespace patrol_interfaces
{

namespace srv
{

struct Enemy
{
  using Request = patrol_interfaces::srv::Enemy_Request;
  using Response = patrol_interfaces::srv::Enemy_Response;
};

}  // namespace srv

}  // namespace patrol_interfaces

#endif  // PATROL_INTERFACES__SRV__DETAIL__ENEMY__STRUCT_HPP_
