// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
// generated code does not contain a copyright notice

#ifndef ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "asteroids_interfaces/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "asteroids_interfaces/msg/detail/ship_command__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace asteroids_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asteroids_interfaces
cdr_serialize(
  const asteroids_interfaces::msg::ShipCommand & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asteroids_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asteroids_interfaces::msg::ShipCommand & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asteroids_interfaces
get_serialized_size(
  const asteroids_interfaces::msg::ShipCommand & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asteroids_interfaces
max_serialized_size_ShipCommand(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace asteroids_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asteroids_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asteroids_interfaces, msg, ShipCommand)();

#ifdef __cplusplus
}
#endif

#endif  // ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
