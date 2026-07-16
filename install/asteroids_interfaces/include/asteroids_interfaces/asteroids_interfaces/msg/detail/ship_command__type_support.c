// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "asteroids_interfaces/msg/detail/ship_command__rosidl_typesupport_introspection_c.h"
#include "asteroids_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "asteroids_interfaces/msg/detail/ship_command__functions.h"
#include "asteroids_interfaces/msg/detail/ship_command__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asteroids_interfaces__msg__ShipCommand__init(message_memory);
}

void asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_fini_function(void * message_memory)
{
  asteroids_interfaces__msg__ShipCommand__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_message_member_array[5] = {
  {
    "thrust",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asteroids_interfaces__msg__ShipCommand, thrust),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rotation",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asteroids_interfaces__msg__ShipCommand, rotation),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fire_main",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asteroids_interfaces__msg__ShipCommand, fire_main),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fire_secondary",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asteroids_interfaces__msg__ShipCommand, fire_secondary),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "shield_activate",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asteroids_interfaces__msg__ShipCommand, shield_activate),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_message_members = {
  "asteroids_interfaces__msg",  // message namespace
  "ShipCommand",  // message name
  5,  // number of fields
  sizeof(asteroids_interfaces__msg__ShipCommand),
  asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_message_member_array,  // message members
  asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_init_function,  // function to initialize message memory (memory has to be allocated)
  asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_message_type_support_handle = {
  0,
  &asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asteroids_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asteroids_interfaces, msg, ShipCommand)() {
  if (!asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_message_type_support_handle.typesupport_identifier) {
    asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asteroids_interfaces__msg__ShipCommand__rosidl_typesupport_introspection_c__ShipCommand_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
