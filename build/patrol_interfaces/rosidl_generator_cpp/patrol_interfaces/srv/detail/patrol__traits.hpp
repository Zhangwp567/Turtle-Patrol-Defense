// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from patrol_interfaces:srv/Patrol.idl
// generated code does not contain a copyright notice

#ifndef PATROL_INTERFACES__SRV__DETAIL__PATROL__TRAITS_HPP_
#define PATROL_INTERFACES__SRV__DETAIL__PATROL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "patrol_interfaces/srv/detail/patrol__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace patrol_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const Patrol_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: target_x
  {
    out << "target_x: ";
    rosidl_generator_traits::value_to_yaml(msg.target_x, out);
    out << ", ";
  }

  // member: target_y
  {
    out << "target_y: ";
    rosidl_generator_traits::value_to_yaml(msg.target_y, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Patrol_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: target_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_x: ";
    rosidl_generator_traits::value_to_yaml(msg.target_x, out);
    out << "\n";
  }

  // member: target_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_y: ";
    rosidl_generator_traits::value_to_yaml(msg.target_y, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Patrol_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace patrol_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use patrol_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const patrol_interfaces::srv::Patrol_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  patrol_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use patrol_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const patrol_interfaces::srv::Patrol_Request & msg)
{
  return patrol_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<patrol_interfaces::srv::Patrol_Request>()
{
  return "patrol_interfaces::srv::Patrol_Request";
}

template<>
inline const char * name<patrol_interfaces::srv::Patrol_Request>()
{
  return "patrol_interfaces/srv/Patrol_Request";
}

template<>
struct has_fixed_size<patrol_interfaces::srv::Patrol_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<patrol_interfaces::srv::Patrol_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<patrol_interfaces::srv::Patrol_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace patrol_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const Patrol_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Patrol_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Patrol_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace patrol_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use patrol_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const patrol_interfaces::srv::Patrol_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  patrol_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use patrol_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const patrol_interfaces::srv::Patrol_Response & msg)
{
  return patrol_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<patrol_interfaces::srv::Patrol_Response>()
{
  return "patrol_interfaces::srv::Patrol_Response";
}

template<>
inline const char * name<patrol_interfaces::srv::Patrol_Response>()
{
  return "patrol_interfaces/srv/Patrol_Response";
}

template<>
struct has_fixed_size<patrol_interfaces::srv::Patrol_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<patrol_interfaces::srv::Patrol_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<patrol_interfaces::srv::Patrol_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<patrol_interfaces::srv::Patrol>()
{
  return "patrol_interfaces::srv::Patrol";
}

template<>
inline const char * name<patrol_interfaces::srv::Patrol>()
{
  return "patrol_interfaces/srv/Patrol";
}

template<>
struct has_fixed_size<patrol_interfaces::srv::Patrol>
  : std::integral_constant<
    bool,
    has_fixed_size<patrol_interfaces::srv::Patrol_Request>::value &&
    has_fixed_size<patrol_interfaces::srv::Patrol_Response>::value
  >
{
};

template<>
struct has_bounded_size<patrol_interfaces::srv::Patrol>
  : std::integral_constant<
    bool,
    has_bounded_size<patrol_interfaces::srv::Patrol_Request>::value &&
    has_bounded_size<patrol_interfaces::srv::Patrol_Response>::value
  >
{
};

template<>
struct is_service<patrol_interfaces::srv::Patrol>
  : std::true_type
{
};

template<>
struct is_service_request<patrol_interfaces::srv::Patrol_Request>
  : std::true_type
{
};

template<>
struct is_service_response<patrol_interfaces::srv::Patrol_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // PATROL_INTERFACES__SRV__DETAIL__PATROL__TRAITS_HPP_
