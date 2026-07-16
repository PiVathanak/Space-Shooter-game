// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
// generated code does not contain a copyright notice

#ifndef ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__STRUCT_H_
#define ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/ShipCommand in the package asteroids_interfaces.
typedef struct asteroids_interfaces__msg__ShipCommand
{
  float thrust;
  float rotation;
  bool fire_main;
  bool fire_secondary;
  bool shield_activate;
} asteroids_interfaces__msg__ShipCommand;

// Struct for a sequence of asteroids_interfaces__msg__ShipCommand.
typedef struct asteroids_interfaces__msg__ShipCommand__Sequence
{
  asteroids_interfaces__msg__ShipCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asteroids_interfaces__msg__ShipCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASTEROIDS_INTERFACES__MSG__DETAIL__SHIP_COMMAND__STRUCT_H_
