// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asteroids_interfaces:msg/GameState.idl
// generated code does not contain a copyright notice

#ifndef ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__BUILDER_HPP_
#define ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asteroids_interfaces/msg/detail/game_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asteroids_interfaces
{

namespace msg
{

namespace builder
{

class Init_GameState_game_over
{
public:
  explicit Init_GameState_game_over(::asteroids_interfaces::msg::GameState & msg)
  : msg_(msg)
  {}
  ::asteroids_interfaces::msg::GameState game_over(::asteroids_interfaces::msg::GameState::_game_over_type arg)
  {
    msg_.game_over = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asteroids_interfaces::msg::GameState msg_;
};

class Init_GameState_player_angle
{
public:
  explicit Init_GameState_player_angle(::asteroids_interfaces::msg::GameState & msg)
  : msg_(msg)
  {}
  Init_GameState_game_over player_angle(::asteroids_interfaces::msg::GameState::_player_angle_type arg)
  {
    msg_.player_angle = std::move(arg);
    return Init_GameState_game_over(msg_);
  }

private:
  ::asteroids_interfaces::msg::GameState msg_;
};

class Init_GameState_player_y
{
public:
  explicit Init_GameState_player_y(::asteroids_interfaces::msg::GameState & msg)
  : msg_(msg)
  {}
  Init_GameState_player_angle player_y(::asteroids_interfaces::msg::GameState::_player_y_type arg)
  {
    msg_.player_y = std::move(arg);
    return Init_GameState_player_angle(msg_);
  }

private:
  ::asteroids_interfaces::msg::GameState msg_;
};

class Init_GameState_player_x
{
public:
  explicit Init_GameState_player_x(::asteroids_interfaces::msg::GameState & msg)
  : msg_(msg)
  {}
  Init_GameState_player_y player_x(::asteroids_interfaces::msg::GameState::_player_x_type arg)
  {
    msg_.player_x = std::move(arg);
    return Init_GameState_player_y(msg_);
  }

private:
  ::asteroids_interfaces::msg::GameState msg_;
};

class Init_GameState_level
{
public:
  explicit Init_GameState_level(::asteroids_interfaces::msg::GameState & msg)
  : msg_(msg)
  {}
  Init_GameState_player_x level(::asteroids_interfaces::msg::GameState::_level_type arg)
  {
    msg_.level = std::move(arg);
    return Init_GameState_player_x(msg_);
  }

private:
  ::asteroids_interfaces::msg::GameState msg_;
};

class Init_GameState_lives
{
public:
  explicit Init_GameState_lives(::asteroids_interfaces::msg::GameState & msg)
  : msg_(msg)
  {}
  Init_GameState_level lives(::asteroids_interfaces::msg::GameState::_lives_type arg)
  {
    msg_.lives = std::move(arg);
    return Init_GameState_level(msg_);
  }

private:
  ::asteroids_interfaces::msg::GameState msg_;
};

class Init_GameState_score
{
public:
  Init_GameState_score()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GameState_lives score(::asteroids_interfaces::msg::GameState::_score_type arg)
  {
    msg_.score = std::move(arg);
    return Init_GameState_lives(msg_);
  }

private:
  ::asteroids_interfaces::msg::GameState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asteroids_interfaces::msg::GameState>()
{
  return asteroids_interfaces::msg::builder::Init_GameState_score();
}

}  // namespace asteroids_interfaces

#endif  // ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__BUILDER_HPP_
