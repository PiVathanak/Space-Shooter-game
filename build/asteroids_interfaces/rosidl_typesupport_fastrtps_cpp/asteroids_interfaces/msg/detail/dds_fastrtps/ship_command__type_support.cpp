// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
// generated code does not contain a copyright notice
#include "asteroids_interfaces/msg/detail/ship_command__rosidl_typesupport_fastrtps_cpp.hpp"
#include "asteroids_interfaces/msg/detail/ship_command__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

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
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: thrust
  cdr << ros_message.thrust;
  // Member: rotation
  cdr << ros_message.rotation;
  // Member: fire_main
  cdr << (ros_message.fire_main ? true : false);
  // Member: fire_secondary
  cdr << (ros_message.fire_secondary ? true : false);
  // Member: shield_activate
  cdr << (ros_message.shield_activate ? true : false);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asteroids_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asteroids_interfaces::msg::ShipCommand & ros_message)
{
  // Member: thrust
  cdr >> ros_message.thrust;

  // Member: rotation
  cdr >> ros_message.rotation;

  // Member: fire_main
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.fire_main = tmp ? true : false;
  }

  // Member: fire_secondary
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.fire_secondary = tmp ? true : false;
  }

  // Member: shield_activate
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.shield_activate = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asteroids_interfaces
get_serialized_size(
  const asteroids_interfaces::msg::ShipCommand & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: thrust
  {
    size_t item_size = sizeof(ros_message.thrust);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: rotation
  {
    size_t item_size = sizeof(ros_message.rotation);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: fire_main
  {
    size_t item_size = sizeof(ros_message.fire_main);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: fire_secondary
  {
    size_t item_size = sizeof(ros_message.fire_secondary);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: shield_activate
  {
    size_t item_size = sizeof(ros_message.shield_activate);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asteroids_interfaces
max_serialized_size_ShipCommand(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;


  // Member: thrust
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: rotation
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: fire_main
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: fire_secondary
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: shield_activate
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = asteroids_interfaces::msg::ShipCommand;
    is_plain =
      (
      offsetof(DataType, shield_activate) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _ShipCommand__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const asteroids_interfaces::msg::ShipCommand *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _ShipCommand__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<asteroids_interfaces::msg::ShipCommand *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _ShipCommand__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const asteroids_interfaces::msg::ShipCommand *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _ShipCommand__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ShipCommand(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _ShipCommand__callbacks = {
  "asteroids_interfaces::msg",
  "ShipCommand",
  _ShipCommand__cdr_serialize,
  _ShipCommand__cdr_deserialize,
  _ShipCommand__get_serialized_size,
  _ShipCommand__max_serialized_size
};

static rosidl_message_type_support_t _ShipCommand__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_ShipCommand__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace asteroids_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_asteroids_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<asteroids_interfaces::msg::ShipCommand>()
{
  return &asteroids_interfaces::msg::typesupport_fastrtps_cpp::_ShipCommand__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asteroids_interfaces, msg, ShipCommand)() {
  return &asteroids_interfaces::msg::typesupport_fastrtps_cpp::_ShipCommand__handle;
}

#ifdef __cplusplus
}
#endif
