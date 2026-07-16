// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
// generated code does not contain a copyright notice

#ifndef ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__BUILDER_HPP_
#define ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asteroids_interfaces/msg/detail/ship_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asteroids_interfaces
{

namespace msg
{

namespace builder
{

class Init_ShipCommand_shield_activate
{
public:
  explicit Init_ShipCommand_shield_activate(::asteroids_interfaces::msg::ShipCommand & msg)
  : msg_(msg)
  {}
  ::asteroids_interfaces::msg::ShipCommand shield_activate(::asteroids_interfaces::msg::ShipCommand::_shield_activate_type arg)
  {
    msg_.shield_activate = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asteroids_interfaces::msg::ShipCommand msg_;
};

class Init_ShipCommand_fire_secondary
{
public:
  explicit Init_ShipCommand_fire_secondary(::asteroids_interfaces::msg::ShipCommand & msg)
  : msg_(msg)
  {}
  Init_ShipCommand_shield_activate fire_secondary(::asteroids_interfaces::msg::ShipCommand::_fire_secondary_type arg)
  {
    msg_.fire_secondary = std::move(arg);
    return Init_ShipCommand_shield_activate(msg_);
  }

private:
  ::asteroids_interfaces::msg::ShipCommand msg_;
};

class Init_ShipCommand_fire_main
{
public:
  explicit Init_ShipCommand_fire_main(::asteroids_interfaces::msg::ShipCommand & msg)
  : msg_(msg)
  {}
  Init_ShipCommand_fire_secondary fire_main(::asteroids_interfaces::msg::ShipCommand::_fire_main_type arg)
  {
    msg_.fire_main = std::move(arg);
    return Init_ShipCommand_fire_secondary(msg_);
  }

private:
  ::asteroids_interfaces::msg::ShipCommand msg_;
};

class Init_ShipCommand_rotation
{
public:
  explicit Init_ShipCommand_rotation(::asteroids_interfaces::msg::ShipCommand & msg)
  : msg_(msg)
  {}
  Init_ShipCommand_fire_main rotation(::asteroids_interfaces::msg::ShipCommand::_rotation_type arg)
  {
    msg_.rotation = std::move(arg);
    return Init_ShipCommand_fire_main(msg_);
  }

private:
  ::asteroids_interfaces::msg::ShipCommand msg_;
};

class Init_ShipCommand_thrust
{
public:
  Init_ShipCommand_thrust()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ShipCommand_rotation thrust(::asteroids_interfaces::msg::ShipCommand::_thrust_type arg)
  {
    msg_.thrust = std::move(arg);
    return Init_ShipCommand_rotation(msg_);
  }

private:
  ::asteroids_interfaces::msg::ShipCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asteroids_interfaces::msg::ShipCommand>()
{
  return asteroids_interfaces::msg::builder::Init_ShipCommand_thrust();
}

}  // namespace asteroids_interfaces

#endif  // ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__BUILDER_HPP_
