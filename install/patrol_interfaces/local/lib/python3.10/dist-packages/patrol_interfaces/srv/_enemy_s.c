// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from patrol_interfaces:srv/Enemy.idl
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
#include "patrol_interfaces/srv/detail/enemy__struct.h"
#include "patrol_interfaces/srv/detail/enemy__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool patrol_interfaces__srv__enemy__request__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[43];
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
    assert(strncmp("patrol_interfaces.srv._enemy.Enemy_Request", full_classname_dest, 42) == 0);
  }
  patrol_interfaces__srv__Enemy_Request * ros_message = _ros_message;
  {  // enemy_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "enemy_x");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->enemy_x = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // enemy_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "enemy_y");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->enemy_y = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // appear
    PyObject * field = PyObject_GetAttrString(_pymsg, "appear");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->appear = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * patrol_interfaces__srv__enemy__request__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of Enemy_Request */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("patrol_interfaces.srv._enemy");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "Enemy_Request");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  patrol_interfaces__srv__Enemy_Request * ros_message = (patrol_interfaces__srv__Enemy_Request *)raw_ros_message;
  {  // enemy_x
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->enemy_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "enemy_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // enemy_y
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->enemy_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "enemy_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // appear
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->appear ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "appear", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
// already included above
// #include <Python.h>
// already included above
// #include <stdbool.h>
// already included above
// #include "numpy/ndarrayobject.h"
// already included above
// #include "rosidl_runtime_c/visibility_control.h"
// already included above
// #include "patrol_interfaces/srv/detail/enemy__struct.h"
// already included above
// #include "patrol_interfaces/srv/detail/enemy__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool patrol_interfaces__srv__enemy__response__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[44];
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
    assert(strncmp("patrol_interfaces.srv._enemy.Enemy_Response", full_classname_dest, 43) == 0);
  }
  patrol_interfaces__srv__Enemy_Response * ros_message = _ros_message;
  {  // result
    PyObject * field = PyObject_GetAttrString(_pymsg, "result");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->result = (int8_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * patrol_interfaces__srv__enemy__response__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of Enemy_Response */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("patrol_interfaces.srv._enemy");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "Enemy_Response");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  patrol_interfaces__srv__Enemy_Response * ros_message = (patrol_interfaces__srv__Enemy_Response *)raw_ros_message;
  {  // result
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->result);
    {
      int rc = PyObject_SetAttrString(_pymessage, "result", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
