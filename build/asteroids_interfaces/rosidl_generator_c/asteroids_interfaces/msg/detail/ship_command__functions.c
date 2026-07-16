// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
// generated code does not contain a copyright notice
#include "asteroids_interfaces/msg/detail/ship_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asteroids_interfaces__msg__ShipCommand__init(asteroids_interfaces__msg__ShipCommand * msg)
{
  if (!msg) {
    return false;
  }
  // thrust
  // rotation
  // fire_main
  // fire_secondary
  // shield_activate
  return true;
}

void
asteroids_interfaces__msg__ShipCommand__fini(asteroids_interfaces__msg__ShipCommand * msg)
{
  if (!msg) {
    return;
  }
  // thrust
  // rotation
  // fire_main
  // fire_secondary
  // shield_activate
}

bool
asteroids_interfaces__msg__ShipCommand__are_equal(const asteroids_interfaces__msg__ShipCommand * lhs, const asteroids_interfaces__msg__ShipCommand * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // thrust
  if (lhs->thrust != rhs->thrust) {
    return false;
  }
  // rotation
  if (lhs->rotation != rhs->rotation) {
    return false;
  }
  // fire_main
  if (lhs->fire_main != rhs->fire_main) {
    return false;
  }
  // fire_secondary
  if (lhs->fire_secondary != rhs->fire_secondary) {
    return false;
  }
  // shield_activate
  if (lhs->shield_activate != rhs->shield_activate) {
    return false;
  }
  return true;
}

bool
asteroids_interfaces__msg__ShipCommand__copy(
  const asteroids_interfaces__msg__ShipCommand * input,
  asteroids_interfaces__msg__ShipCommand * output)
{
  if (!input || !output) {
    return false;
  }
  // thrust
  output->thrust = input->thrust;
  // rotation
  output->rotation = input->rotation;
  // fire_main
  output->fire_main = input->fire_main;
  // fire_secondary
  output->fire_secondary = input->fire_secondary;
  // shield_activate
  output->shield_activate = input->shield_activate;
  return true;
}

asteroids_interfaces__msg__ShipCommand *
asteroids_interfaces__msg__ShipCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asteroids_interfaces__msg__ShipCommand * msg = (asteroids_interfaces__msg__ShipCommand *)allocator.allocate(sizeof(asteroids_interfaces__msg__ShipCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asteroids_interfaces__msg__ShipCommand));
  bool success = asteroids_interfaces__msg__ShipCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asteroids_interfaces__msg__ShipCommand__destroy(asteroids_interfaces__msg__ShipCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asteroids_interfaces__msg__ShipCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asteroids_interfaces__msg__ShipCommand__Sequence__init(asteroids_interfaces__msg__ShipCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asteroids_interfaces__msg__ShipCommand * data = NULL;

  if (size) {
    data = (asteroids_interfaces__msg__ShipCommand *)allocator.zero_allocate(size, sizeof(asteroids_interfaces__msg__ShipCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asteroids_interfaces__msg__ShipCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asteroids_interfaces__msg__ShipCommand__fini(&data[i - 1]);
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
asteroids_interfaces__msg__ShipCommand__Sequence__fini(asteroids_interfaces__msg__ShipCommand__Sequence * array)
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
      asteroids_interfaces__msg__ShipCommand__fini(&array->data[i]);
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

asteroids_interfaces__msg__ShipCommand__Sequence *
asteroids_interfaces__msg__ShipCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asteroids_interfaces__msg__ShipCommand__Sequence * array = (asteroids_interfaces__msg__ShipCommand__Sequence *)allocator.allocate(sizeof(asteroids_interfaces__msg__ShipCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asteroids_interfaces__msg__ShipCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asteroids_interfaces__msg__ShipCommand__Sequence__destroy(asteroids_interfaces__msg__ShipCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asteroids_interfaces__msg__ShipCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asteroids_interfaces__msg__ShipCommand__Sequence__are_equal(const asteroids_interfaces__msg__ShipCommand__Sequence * lhs, const asteroids_interfaces__msg__ShipCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asteroids_interfaces__msg__ShipCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asteroids_interfaces__msg__ShipCommand__Sequence__copy(
  const asteroids_interfaces__msg__ShipCommand__Sequence * input,
  asteroids_interfaces__msg__ShipCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asteroids_interfaces__msg__ShipCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asteroids_interfaces__msg__ShipCommand * data =
      (asteroids_interfaces__msg__ShipCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asteroids_interfaces__msg__ShipCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asteroids_interfaces__msg__ShipCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asteroids_interfaces__msg__ShipCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
