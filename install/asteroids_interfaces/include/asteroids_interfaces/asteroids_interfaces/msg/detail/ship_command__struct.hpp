// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
// generated code does not contain a copyright notice

#ifndef ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__STRUCT_HPP_
#define ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asteroids_interfaces__msg__ShipCommand __attribute__((deprecated))
#else
# define DEPRECATED__asteroids_interfaces__msg__ShipCommand __declspec(deprecated)
#endif

namespace asteroids_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ShipCommand_
{
  using Type = ShipCommand_<ContainerAllocator>;

  explicit ShipCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->thrust = 0.0f;
      this->rotation = 0.0f;
      this->fire_main = false;
      this->fire_secondary = false;
      this->shield_activate = false;
    }
  }

  explicit ShipCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->thrust = 0.0f;
      this->rotation = 0.0f;
      this->fire_main = false;
      this->fire_secondary = false;
      this->shield_activate = false;
    }
  }

  // field types and members
  using _thrust_type =
    float;
  _thrust_type thrust;
  using _rotation_type =
    float;
  _rotation_type rotation;
  using _fire_main_type =
    bool;
  _fire_main_type fire_main;
  using _fire_secondary_type =
    bool;
  _fire_secondary_type fire_secondary;
  using _shield_activate_type =
    bool;
  _shield_activate_type shield_activate;

  // setters for named parameter idiom
  Type & set__thrust(
    const float & _arg)
  {
    this->thrust = _arg;
    return *this;
  }
  Type & set__rotation(
    const float & _arg)
  {
    this->rotation = _arg;
    return *this;
  }
  Type & set__fire_main(
    const bool & _arg)
  {
    this->fire_main = _arg;
    return *this;
  }
  Type & set__fire_secondary(
    const bool & _arg)
  {
    this->fire_secondary = _arg;
    return *this;
  }
  Type & set__shield_activate(
    const bool & _arg)
  {
    this->shield_activate = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asteroids_interfaces::msg::ShipCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const asteroids_interfaces::msg::ShipCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asteroids_interfaces::msg::ShipCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asteroids_interfaces::msg::ShipCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asteroids_interfaces::msg::ShipCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asteroids_interfaces::msg::ShipCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asteroids_interfaces::msg::ShipCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asteroids_interfaces::msg::ShipCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asteroids_interfaces::msg::ShipCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asteroids_interfaces::msg::ShipCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asteroids_interfaces__msg__ShipCommand
    std::shared_ptr<asteroids_interfaces::msg::ShipCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asteroids_interfaces__msg__ShipCommand
    std::shared_ptr<asteroids_interfaces::msg::ShipCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ShipCommand_ & other) const
  {
    if (this->thrust != other.thrust) {
      return false;
    }
    if (this->rotation != other.rotation) {
      return false;
    }
    if (this->fire_main != other.fire_main) {
      return false;
    }
    if (this->fire_secondary != other.fire_secondary) {
      return false;
    }
    if (this->shield_activate != other.shield_activate) {
      return false;
    }
    return true;
  }
  bool operator!=(const ShipCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ShipCommand_

// alias to use template instance with default allocator
using ShipCommand =
  asteroids_interfaces::msg::ShipCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asteroids_interfaces

#endif  // ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__STRUCT_HPP_
