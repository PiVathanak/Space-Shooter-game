// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asteroids_interfaces:msg/ShipCommand.idl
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
#include "asteroids_interfaces/msg/detail/ship_command__struct.h"
#include "asteroids_interfaces/msg/detail/ship_command__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asteroids_interfaces__msg__ship_command__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[51];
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
    assert(strncmp("asteroids_interfaces.msg._ship_command.ShipCommand", full_classname_dest, 50) == 0);
  }
  asteroids_interfaces__msg__ShipCommand * ros_message = _ros_message;
  {  // thrust
    PyObject * field = PyObject_GetAttrString(_pymsg, "thrust");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->thrust = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // rotation
    PyObject * field = PyObject_GetAttrString(_pymsg, "rotation");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->rotation = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // fire_main
    PyObject * field = PyObject_GetAttrString(_pymsg, "fire_main");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->fire_main = (Py_True == field);
    Py_DECREF(field);
  }
  {  // fire_secondary
    PyObject * field = PyObject_GetAttrString(_pymsg, "fire_secondary");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->fire_secondary = (Py_True == field);
    Py_DECREF(field);
  }
  {  // shield_activate
    PyObject * field = PyObject_GetAttrString(_pymsg, "shield_activate");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->shield_activate = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asteroids_interfaces__msg__ship_command__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ShipCommand */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asteroids_interfaces.msg._ship_command");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ShipCommand");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asteroids_interfaces__msg__ShipCommand * ros_message = (asteroids_interfaces__msg__ShipCommand *)raw_ros_message;
  {  // thrust
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->thrust);
    {
      int rc = PyObject_SetAttrString(_pymessage, "thrust", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rotation
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->rotation);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rotation", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // fire_main
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->fire_main ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fire_main", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // fire_secondary
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->fire_secondary ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fire_secondary", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // shield_activate
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->shield_activate ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "shield_activate", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
