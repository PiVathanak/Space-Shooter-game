// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
// generated code does not contain a copyright notice

#ifndef ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__TRAITS_HPP_
#define ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asteroids_interfaces/msg/detail/ship_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asteroids_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ShipCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: thrust
  {
    out << "thrust: ";
    rosidl_generator_traits::value_to_yaml(msg.thrust, out);
    out << ", ";
  }

  // member: rotation
  {
    out << "rotation: ";
    rosidl_generator_traits::value_to_yaml(msg.rotation, out);
    out << ", ";
  }

  // member: fire_main
  {
    out << "fire_main: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_main, out);
    out << ", ";
  }

  // member: fire_secondary
  {
    out << "fire_secondary: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_secondary, out);
    out << ", ";
  }

  // member: shield_activate
  {
    out << "shield_activate: ";
    rosidl_generator_traits::value_to_yaml(msg.shield_activate, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ShipCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: thrust
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "thrust: ";
    rosidl_generator_traits::value_to_yaml(msg.thrust, out);
    out << "\n";
  }

  // member: rotation
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rotation: ";
    rosidl_generator_traits::value_to_yaml(msg.rotation, out);
    out << "\n";
  }

  // member: fire_main
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fire_main: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_main, out);
    out << "\n";
  }

  // member: fire_secondary
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fire_secondary: ";
    rosidl_generator_traits::value_to_yaml(msg.fire_secondary, out);
    out << "\n";
  }

  // member: shield_activate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "shield_activate: ";
    rosidl_generator_traits::value_to_yaml(msg.shield_activate, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ShipCommand & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace asteroids_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use asteroids_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asteroids_interfaces::msg::ShipCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  asteroids_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asteroids_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const asteroids_interfaces::msg::ShipCommand & msg)
{
  return asteroids_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asteroids_interfaces::msg::ShipCommand>()
{
  return "asteroids_interfaces::msg::ShipCommand";
}

template<>
inline const char * name<asteroids_interfaces::msg::ShipCommand>()
{
  return "asteroids_interfaces/msg/ShipCommand";
}

template<>
struct has_fixed_size<asteroids_interfaces::msg::ShipCommand>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asteroids_interfaces::msg::ShipCommand>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asteroids_interfaces::msg::ShipCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__TRAITS_HPP_
