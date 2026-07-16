// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asteroids_interfaces:msg/GameState.idl
// generated code does not contain a copyright notice
#include "asteroids_interfaces/msg/detail/game_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asteroids_interfaces__msg__GameState__init(asteroids_interfaces__msg__GameState * msg)
{
  if (!msg) {
    return false;
  }
  // score
  // lives
  // level
  // player_x
  // player_y
  // player_angle
  // game_over
  return true;
}

void
asteroids_interfaces__msg__GameState__fini(asteroids_interfaces__msg__GameState * msg)
{
  if (!msg) {
    return;
  }
  // score
  // lives
  // level
  // player_x
  // player_y
  // player_angle
  // game_over
}

bool
asteroids_interfaces__msg__GameState__are_equal(const asteroids_interfaces__msg__GameState * lhs, const asteroids_interfaces__msg__GameState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // score
  if (lhs->score != rhs->score) {
    return false;
  }
  // lives
  if (lhs->lives != rhs->lives) {
    return false;
  }
  // level
  if (lhs->level != rhs->level) {
    return false;
  }
  // player_x
  if (lhs->player_x != rhs->player_x) {
    return false;
  }
  // player_y
  if (lhs->player_y != rhs->player_y) {
    return false;
  }
  // player_angle
  if (lhs->player_angle != rhs->player_angle) {
    return false;
  }
  // game_over
  if (lhs->game_over != rhs->game_over) {
    return false;
  }
  return true;
}

bool
asteroids_interfaces__msg__GameState__copy(
  const asteroids_interfaces__msg__GameState * input,
  asteroids_interfaces__msg__GameState * output)
{
  if (!input || !output) {
    return false;
  }
  // score
  output->score = input->score;
  // lives
  output->lives = input->lives;
  // level
  output->level = input->level;
  // player_x
  output->player_x = input->player_x;
  // player_y
  output->player_y = input->player_y;
  // player_angle
  output->player_angle = input->player_angle;
  // game_over
  output->game_over = input->game_over;
  return true;
}

asteroids_interfaces__msg__GameState *
asteroids_interfaces__msg__GameState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asteroids_interfaces__msg__GameState * msg = (asteroids_interfaces__msg__GameState *)allocator.allocate(sizeof(asteroids_interfaces__msg__GameState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asteroids_interfaces__msg__GameState));
  bool success = asteroids_interfaces__msg__GameState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asteroids_interfaces__msg__GameState__destroy(asteroids_interfaces__msg__GameState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asteroids_interfaces__msg__GameState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asteroids_interfaces__msg__GameState__Sequence__init(asteroids_interfaces__msg__GameState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asteroids_interfaces__msg__GameState * data = NULL;

  if (size) {
    data = (asteroids_interfaces__msg__GameState *)allocator.zero_allocate(size, sizeof(asteroids_interfaces__msg__GameState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asteroids_interfaces__msg__GameState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asteroids_interfaces__msg__GameState__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
asteroids_interfaces__msg__GameState__Sequence__fini(asteroids_interfaces__msg__GameState__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      asteroids_interfaces__msg__GameState__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

asteroids_interfaces__msg__GameState__Sequence *
asteroids_interfaces__msg__GameState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asteroids_interfaces__msg__GameState__Sequence * array = (asteroids_interfaces__msg__GameState__Sequence *)allocator.allocate(sizeof(asteroids_interfaces__msg__GameState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asteroids_interfaces__msg__GameState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asteroids_interfaces__msg__GameState__Sequence__destroy(asteroids_interfaces__msg__GameState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asteroids_interfaces__msg__GameState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asteroids_interfaces__msg__GameState__Sequence__are_equal(const asteroids_interfaces__msg__GameState__Sequence * lhs, const asteroids_interfaces__msg__GameState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asteroids_interfaces__msg__GameState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asteroids_interfaces__msg__GameState__Sequence__copy(
  const asteroids_interfaces__msg__GameState__Sequence * input,
  asteroids_interfaces__msg__GameState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asteroids_interfaces__msg__GameState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asteroids_interfaces__msg__GameState * data =
      (asteroids_interfaces__msg__GameState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asteroids_interfaces__msg__GameState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asteroids_interfaces__msg__GameState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asteroids_interfaces__msg__GameState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
