// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asteroids_interfaces:msg/GameState.idl
// generated code does not contain a copyright notice

#ifndef ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__STRUCT_H_
#define ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/GameState in the package asteroids_interfaces.
typedef struct asteroids_interfaces__msg__GameState
{
  int32_t score;
  int32_t lives;
  int32_t level;
  float player_x;
  float player_y;
  float player_angle;
  bool game_over;
} asteroids_interfaces__msg__GameState;

// Struct for a sequence of asteroids_interfaces__msg__GameState.
typedef struct asteroids_interfaces__msg__GameState__Sequence
{
  asteroids_interfaces__msg__GameState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asteroids_interfaces__msg__GameState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASTEROIDS_INTERFACES__MSG__DETAIL__GAME_STATE__STRUCT_H_
