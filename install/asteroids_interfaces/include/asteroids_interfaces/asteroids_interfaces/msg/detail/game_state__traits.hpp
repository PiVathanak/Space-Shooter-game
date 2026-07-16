// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asteroids_interfaces:msg/GameState.idl
// generated code does not contain a copyright notice

#ifndef ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__TRAITS_HPP_
#define ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asteroids_interfaces/msg/detail/game_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asteroids_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const GameState & msg,
  std::ostream & out)
{
  out << "{";
  // member: score
  {
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << ", ";
  }

  // member: lives
  {
    out << "lives: ";
    rosidl_generator_traits::value_to_yaml(msg.lives, out);
    out << ", ";
  }

  // member: level
  {
    out << "level: ";
    rosidl_generator_traits::value_to_yaml(msg.level, out);
    out << ", ";
  }

  // member: player_x
  {
    out << "player_x: ";
    rosidl_generator_traits::value_to_yaml(msg.player_x, out);
    out << ", ";
  }

  // member: player_y
  {
    out << "player_y: ";
    rosidl_generator_traits::value_to_yaml(msg.player_y, out);
    out << ", ";
  }

  // member: player_angle
  {
    out << "player_angle: ";
    rosidl_generator_traits::value_to_yaml(msg.player_angle, out);
    out << ", ";
  }

  // member: game_over
  {
    out << "game_over: ";
    rosidl_generator_traits::value_to_yaml(msg.game_over, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GameState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << "\n";
  }

  // member: lives
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lives: ";
    rosidl_generator_traits::value_to_yaml(msg.lives, out);
    out << "\n";
  }

  // member: level
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "level: ";
    rosidl_generator_traits::value_to_yaml(msg.level, out);
    out << "\n";
  }

  // member: player_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "player_x: ";
    rosidl_generator_traits::value_to_yaml(msg.player_x, out);
    out << "\n";
  }

  // member: player_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "player_y: ";
    rosidl_generator_traits::value_to_yaml(msg.player_y, out);
    out << "\n";
  }

  // member: player_angle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "player_angle: ";
    rosidl_generator_traits::value_to_yaml(msg.player_angle, out);
    out << "\n";
  }

  // member: game_over
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "game_over: ";
    rosidl_generator_traits::value_to_yaml(msg.game_over, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GameState & msg, bool use_flow_style = false)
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
  const asteroids_interfaces::msg::GameState & msg,
  std::ostream & out, size_t indentation = 0)
{
  asteroids_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asteroids_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const asteroids_interfaces::msg::GameState & msg)
{
  return asteroids_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asteroids_interfaces::msg::GameState>()
{
  return "asteroids_interfaces::msg::GameState";
}

template<>
inline const char * name<asteroids_interfaces::msg::GameState>()
{
  return "asteroids_interfaces/msg/GameState";
}

template<>
struct has_fixed_size<asteroids_interfaces::msg::GameState>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asteroids_interfaces::msg::GameState>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asteroids_interfaces::msg::GameState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__TRAITS_HPP_
