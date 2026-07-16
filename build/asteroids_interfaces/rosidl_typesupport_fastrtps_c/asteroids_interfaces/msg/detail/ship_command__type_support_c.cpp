// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
// generated code does not contain a copyright notice
#include "asteroids_interfaces/msg/detail/ship_command__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asteroids_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asteroids_interfaces/msg/detail/ship_command__struct.h"
#include "asteroids_interfaces/msg/detail/ship_command__functions.h"
#include "fastcdr/Cdr.h"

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

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _ShipCommand__ros_msg_type = asteroids_interfaces__msg__ShipCommand;

static bool _ShipCommand__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _ShipCommand__ros_msg_type * ros_message = static_cast<const _ShipCommand__ros_msg_type *>(untyped_ros_message);
  // Field name: thrust
  {
    cdr << ros_message->thrust;
  }

  // Field name: rotation
  {
    cdr << ros_message->rotation;
  }

  // Field name: fire_main
  {
    cdr << (ros_message->fire_main ? true : false);
  }

  // Field name: fire_secondary
  {
    cdr << (ros_message->fire_secondary ? true : false);
  }

  // Field name: shield_activate
  {
    cdr << (ros_message->shield_activate ? true : false);
  }

  return true;
}

static bool _ShipCommand__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _ShipCommand__ros_msg_type * ros_message = static_cast<_ShipCommand__ros_msg_type *>(untyped_ros_message);
  // Field name: thrust
  {
    cdr >> ros_message->thrust;
  }

  // Field name: rotation
  {
    cdr >> ros_message->rotation;
  }

  // Field name: fire_main
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->fire_main = tmp ? true : false;
  }

  // Field name: fire_secondary
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->fire_secondary = tmp ? true : false;
  }

  // Field name: shield_activate
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->shield_activate = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asteroids_interfaces
size_t get_serialized_size_asteroids_interfaces__msg__ShipCommand(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ShipCommand__ros_msg_type * ros_message = static_cast<const _ShipCommand__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name thrust
  {
    size_t item_size = sizeof(ros_message->thrust);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name rotation
  {
    size_t item_size = sizeof(ros_message->rotation);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_main
  {
    size_t item_size = sizeof(ros_message->fire_main);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fire_secondary
  {
    size_t item_size = sizeof(ros_message->fire_secondary);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name shield_activate
  {
    size_t item_size = sizeof(ros_message->shield_activate);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _ShipCommand__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asteroids_interfaces__msg__ShipCommand(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asteroids_interfaces
size_t max_serialized_size_asteroids_interfaces__msg__ShipCommand(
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

  // member: thrust
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: rotation
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: fire_main
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: fire_secondary
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: shield_activate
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
    using DataType = asteroids_interfaces__msg__ShipCommand;
    is_plain =
      (
      offsetof(DataType, shield_activate) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _ShipCommand__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asteroids_interfaces__msg__ShipCommand(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ShipCommand = {
  "asteroids_interfaces::msg",
  "ShipCommand",
  _ShipCommand__cdr_serialize,
  _ShipCommand__cdr_deserialize,
  _ShipCommand__get_serialized_size,
  _ShipCommand__max_serialized_size
};

static rosidl_message_type_support_t _ShipCommand__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ShipCommand,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asteroids_interfaces, msg, ShipCommand)() {
  return &_ShipCommand__type_support;
}

#if defined(__cplusplus)
}
#endif
