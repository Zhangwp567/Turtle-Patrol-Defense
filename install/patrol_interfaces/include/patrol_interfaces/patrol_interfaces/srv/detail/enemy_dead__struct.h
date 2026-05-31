// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from patrol_interfaces:srv/EnemyDead.idl
// generated code does not contain a copyright notice

#ifndef PATROL_INTERFACES__SRV__DETAIL__ENEMY_DEAD__STRUCT_H_
#define PATROL_INTERFACES__SRV__DETAIL__ENEMY_DEAD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/EnemyDead in the package patrol_interfaces.
typedef struct patrol_interfaces__srv__EnemyDead_Request
{
  bool dead;
} patrol_interfaces__srv__EnemyDead_Request;

// Struct for a sequence of patrol_interfaces__srv__EnemyDead_Request.
typedef struct patrol_interfaces__srv__EnemyDead_Request__Sequence
{
  patrol_interfaces__srv__EnemyDead_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} patrol_interfaces__srv__EnemyDead_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/EnemyDead in the package patrol_interfaces.
typedef struct patrol_interfaces__srv__EnemyDead_Response
{
  bool success;
} patrol_interfaces__srv__EnemyDead_Response;

// Struct for a sequence of patrol_interfaces__srv__EnemyDead_Response.
typedef struct patrol_interfaces__srv__EnemyDead_Response__Sequence
{
  patrol_interfaces__srv__EnemyDead_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} patrol_interfaces__srv__EnemyDead_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PATROL_INTERFACES__SRV__DETAIL__ENEMY_DEAD__STRUCT_H_
