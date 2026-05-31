// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from patrol_interfaces:srv/Enemy.idl
// generated code does not contain a copyright notice

#ifndef PATROL_INTERFACES__SRV__DETAIL__ENEMY__TRAITS_HPP_
#define PATROL_INTERFACES__SRV__DETAIL__ENEMY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "patrol_interfaces/srv/detail/enemy__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace patrol_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const Enemy_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: enemy_x
  {
    out << "enemy_x: ";
    rosidl_generator_traits::value_to_yaml(msg.enemy_x, out);
    out << ", ";
  }

  // member: enemy_y
  {
    out << "enemy_y: ";
    rosidl_generator_traits::value_to_yaml(msg.enemy_y, out);
    out << ", ";
  }

  // member: appear
  {
    out << "appear: ";
    rosidl_generator_traits::value_to_yaml(msg.appear, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Enemy_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: enemy_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "enemy_x: ";
    rosidl_generator_traits::value_to_yaml(msg.enemy_x, out);
    out << "\n";
  }

  // member: enemy_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "enemy_y: ";
    rosidl_generator_traits::value_to_yaml(msg.enemy_y, out);
    out << "\n";
  }

  // member: appear
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "appear: ";
    rosidl_generator_traits::value_to_yaml(msg.appear, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Enemy_Request & msg, bool use_flow_style = false)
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
  const patrol_interfaces::srv::Enemy_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  patrol_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use patrol_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const patrol_interfaces::srv::Enemy_Request & msg)
{
  return patrol_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<patrol_interfaces::srv::Enemy_Request>()
{
  return "patrol_interfaces::srv::Enemy_Request";
}

template<>
inline const char * name<patrol_interfaces::srv::Enemy_Request>()
{
  return "patrol_interfaces/srv/Enemy_Request";
}

template<>
struct has_fixed_size<patrol_interfaces::srv::Enemy_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<patrol_interfaces::srv::Enemy_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<patrol_interfaces::srv::Enemy_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace patrol_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const Enemy_Response & msg,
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
  const Enemy_Response & msg,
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

inline std::string to_yaml(const Enemy_Response & msg, bool use_flow_style = false)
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
  const patrol_interfaces::srv::Enemy_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  patrol_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use patrol_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const patrol_interfaces::srv::Enemy_Response & msg)
{
  return patrol_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<patrol_interfaces::srv::Enemy_Response>()
{
  return "patrol_interfaces::srv::Enemy_Response";
}

template<>
inline const char * name<patrol_interfaces::srv::Enemy_Response>()
{
  return "patrol_interfaces/srv/Enemy_Response";
}

template<>
struct has_fixed_size<patrol_interfaces::srv::Enemy_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<patrol_interfaces::srv::Enemy_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<patrol_interfaces::srv::Enemy_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<patrol_interfaces::srv::Enemy>()
{
  return "patrol_interfaces::srv::Enemy";
}

template<>
inline const char * name<patrol_interfaces::srv::Enemy>()
{
  return "patrol_interfaces/srv/Enemy";
}

template<>
struct has_fixed_size<patrol_interfaces::srv::Enemy>
  : std::integral_constant<
    bool,
    has_fixed_size<patrol_interfaces::srv::Enemy_Request>::value &&
    has_fixed_size<patrol_interfaces::srv::Enemy_Response>::value
  >
{
};

template<>
struct has_bounded_size<patrol_interfaces::srv::Enemy>
  : std::integral_constant<
    bool,
    has_bounded_size<patrol_interfaces::srv::Enemy_Request>::value &&
    has_bounded_size<patrol_interfaces::srv::Enemy_Response>::value
  >
{
};

template<>
struct is_service<patrol_interfaces::srv::Enemy>
  : std::true_type
{
};

template<>
struct is_service_request<patrol_interfaces::srv::Enemy_Request>
  : std::true_type
{
};

template<>
struct is_service_response<patrol_interfaces::srv::Enemy_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // PATROL_INTERFACES__SRV__DETAIL__ENEMY__TRAITS_HPP_
