// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from patrol_interfaces:srv/Enemy.idl
// generated code does not contain a copyright notice

#ifndef PATROL_INTERFACES__SRV__DETAIL__ENEMY__STRUCT_H_
#define PATROL_INTERFACES__SRV__DETAIL__ENEMY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/Enemy in the package patrol_interfaces.
typedef struct patrol_interfaces__srv__Enemy_Request
{
  float enemy_x;
  float enemy_y;
  /// if the enemy is appear
  bool appear;
} patrol_interfaces__srv__Enemy_Request;

// Struct for a sequence of patrol_interfaces__srv__Enemy_Request.
typedef struct patrol_interfaces__srv__Enemy_Request__Sequence
{
  patrol_interfaces__srv__Enemy_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} patrol_interfaces__srv__Enemy_Request__Sequence;


// Constants defined in the message

/// Constant 'SUCCESS'.
enum
{
  patrol_interfaces__srv__Enemy_Response__SUCCESS = 1
};

/// Constant 'FAIL'.
enum
{
  patrol_interfaces__srv__Enemy_Response__FAIL = 0
};

/// Struct defined in srv/Enemy in the package patrol_interfaces.
typedef struct patrol_interfaces__srv__Enemy_Response
{
  int8_t result;
} patrol_interfaces__srv__Enemy_Response;

// Struct for a sequence of patrol_interfaces__srv__Enemy_Response.
typedef struct patrol_interfaces__srv__Enemy_Response__Sequence
{
  patrol_interfaces__srv__Enemy_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} patrol_interfaces__srv__Enemy_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PATROL_INTERFACES__SRV__DETAIL__ENEMY__STRUCT_H_
