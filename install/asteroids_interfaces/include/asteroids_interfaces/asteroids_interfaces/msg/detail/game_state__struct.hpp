// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asteroids_interfaces:msg/GameState.idl
// generated code does not contain a copyright notice

#ifndef ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__STRUCT_HPP_
#define ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asteroids_interfaces__msg__GameState __attribute__((deprecated))
#else
# define DEPRECATED__asteroids_interfaces__msg__GameState __declspec(deprecated)
#endif

namespace asteroids_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GameState_
{
  using Type = GameState_<ContainerAllocator>;

  explicit GameState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->score = 0l;
      this->lives = 0l;
      this->level = 0l;
      this->player_x = 0.0f;
      this->player_y = 0.0f;
      this->player_angle = 0.0f;
      this->game_over = false;
    }
  }

  explicit GameState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->score = 0l;
      this->lives = 0l;
      this->level = 0l;
      this->player_x = 0.0f;
      this->player_y = 0.0f;
      this->player_angle = 0.0f;
      this->game_over = false;
    }
  }

  // field types and members
  using _score_type =
    int32_t;
  _score_type score;
  using _lives_type =
    int32_t;
  _lives_type lives;
  using _level_type =
    int32_t;
  _level_type level;
  using _player_x_type =
    float;
  _player_x_type player_x;
  using _player_y_type =
    float;
  _player_y_type player_y;
  using _player_angle_type =
    float;
  _player_angle_type player_angle;
  using _game_over_type =
    bool;
  _game_over_type game_over;

  // setters for named parameter idiom
  Type & set__score(
    const int32_t & _arg)
  {
    this->score = _arg;
    return *this;
  }
  Type & set__lives(
    const int32_t & _arg)
  {
    this->lives = _arg;
    return *this;
  }
  Type & set__level(
    const int32_t & _arg)
  {
    this->level = _arg;
    return *this;
  }
  Type & set__player_x(
    const float & _arg)
  {
    this->player_x = _arg;
    return *this;
  }
  Type & set__player_y(
    const float & _arg)
  {
    this->player_y = _arg;
    return *this;
  }
  Type & set__player_angle(
    const float & _arg)
  {
    this->player_angle = _arg;
    return *this;
  }
  Type & set__game_over(
    const bool & _arg)
  {
    this->game_over = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asteroids_interfaces::msg::GameState_<ContainerAllocator> *;
  using ConstRawPtr =
    const asteroids_interfaces::msg::GameState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asteroids_interfaces::msg::GameState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asteroids_interfaces::msg::GameState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asteroids_interfaces::msg::GameState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asteroids_interfaces::msg::GameState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asteroids_interfaces::msg::GameState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asteroids_interfaces::msg::GameState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asteroids_interfaces::msg::GameState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asteroids_interfaces::msg::GameState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asteroids_interfaces__msg__GameState
    std::shared_ptr<asteroids_interfaces::msg::GameState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asteroids_interfaces__msg__GameState
    std::shared_ptr<asteroids_interfaces::msg::GameState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GameState_ & other) const
  {
    if (this->score != other.score) {
      return false;
    }
    if (this->lives != other.lives) {
      return false;
    }
    if (this->level != other.level) {
      return false;
    }
    if (this->player_x != other.player_x) {
      return false;
    }
    if (this->player_y != other.player_y) {
      return false;
    }
    if (this->player_angle != other.player_angle) {
      return false;
    }
    if (this->game_over != other.game_over) {
      return false;
    }
    return true;
  }
  bool operator!=(const GameState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GameState_

// alias to use template instance with default allocator
using GameState =
  asteroids_interfaces::msg::GameState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asteroids_interfaces

#endif  // ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__STRUCT_HPP_
