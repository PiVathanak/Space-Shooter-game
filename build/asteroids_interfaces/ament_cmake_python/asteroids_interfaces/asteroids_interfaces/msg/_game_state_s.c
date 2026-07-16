// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asteroids_interfaces:msg/GameState.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "asteroids_interfaces/msg/detail/game_state__struct.h"
#include "asteroids_interfaces/msg/detail/game_state__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asteroids_interfaces__msg__game_state__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[47];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("asteroids_interfaces.msg._game_state.GameState", full_classname_dest, 46) == 0);
  }
  asteroids_interfaces__msg__GameState * ros_message = _ros_message;
  {  // score
    PyObject * field = PyObject_GetAttrString(_pymsg, "score");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->score = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // lives
    PyObject * field = PyObject_GetAttrString(_pymsg, "lives");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->lives = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // level
    PyObject * field = PyObject_GetAttrString(_pymsg, "level");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->level = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // player_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "player_x");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->player_x = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // player_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "player_y");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->player_y = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // player_angle
    PyObject * field = PyObject_GetAttrString(_pymsg, "player_angle");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->player_angle = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // game_over
    PyObject * field = PyObject_GetAttrString(_pymsg, "game_over");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->game_over = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asteroids_interfaces__msg__game_state__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of GameState */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asteroids_interfaces.msg._game_state");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "GameState");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asteroids_interfaces__msg__GameState * ros_message = (asteroids_interfaces__msg__GameState *)raw_ros_message;
  {  // score
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->score);
    {
      int rc = PyObject_SetAttrString(_pymessage, "score", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lives
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->lives);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lives", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // level
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->level);
    {
      int rc = PyObject_SetAttrString(_pymessage, "level", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // player_x
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->player_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "player_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // player_y
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->player_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "player_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // player_angle
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->player_angle);
    {
      int rc = PyObject_SetAttrString(_pymessage, "player_angle", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // game_over
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->game_over ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "game_over", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
