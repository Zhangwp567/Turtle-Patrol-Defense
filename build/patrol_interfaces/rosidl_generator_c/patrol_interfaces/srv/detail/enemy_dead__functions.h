// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from patrol_interfaces:srv/EnemyDead.idl
// generated code does not contain a copyright notice

#ifndef PATROL_INTERFACES__SRV__DETAIL__ENEMY_DEAD__FUNCTIONS_H_
#define PATROL_INTERFACES__SRV__DETAIL__ENEMY_DEAD__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "patrol_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "patrol_interfaces/srv/detail/enemy_dead__struct.h"

/// Initialize srv/EnemyDead message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * patrol_interfaces__srv__EnemyDead_Request
 * )) before or use
 * patrol_interfaces__srv__EnemyDead_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Request__init(patrol_interfaces__srv__EnemyDead_Request * msg);

/// Finalize srv/EnemyDead message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
void
patrol_interfaces__srv__EnemyDead_Request__fini(patrol_interfaces__srv__EnemyDead_Request * msg);

/// Create srv/EnemyDead message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * patrol_interfaces__srv__EnemyDead_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
patrol_interfaces__srv__EnemyDead_Request *
patrol_interfaces__srv__EnemyDead_Request__create();

/// Destroy srv/EnemyDead message.
/**
 * It calls
 * patrol_interfaces__srv__EnemyDead_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
void
patrol_interfaces__srv__EnemyDead_Request__destroy(patrol_interfaces__srv__EnemyDead_Request * msg);

/// Check for srv/EnemyDead message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Request__are_equal(const patrol_interfaces__srv__EnemyDead_Request * lhs, const patrol_interfaces__srv__EnemyDead_Request * rhs);

/// Copy a srv/EnemyDead message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Request__copy(
  const patrol_interfaces__srv__EnemyDead_Request * input,
  patrol_interfaces__srv__EnemyDead_Request * output);

/// Initialize array of srv/EnemyDead messages.
/**
 * It allocates the memory for the number of elements and calls
 * patrol_interfaces__srv__EnemyDead_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Request__Sequence__init(patrol_interfaces__srv__EnemyDead_Request__Sequence * array, size_t size);

/// Finalize array of srv/EnemyDead messages.
/**
 * It calls
 * patrol_interfaces__srv__EnemyDead_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
void
patrol_interfaces__srv__EnemyDead_Request__Sequence__fini(patrol_interfaces__srv__EnemyDead_Request__Sequence * array);

/// Create array of srv/EnemyDead messages.
/**
 * It allocates the memory for the array and calls
 * patrol_interfaces__srv__EnemyDead_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
patrol_interfaces__srv__EnemyDead_Request__Sequence *
patrol_interfaces__srv__EnemyDead_Request__Sequence__create(size_t size);

/// Destroy array of srv/EnemyDead messages.
/**
 * It calls
 * patrol_interfaces__srv__EnemyDead_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
void
patrol_interfaces__srv__EnemyDead_Request__Sequence__destroy(patrol_interfaces__srv__EnemyDead_Request__Sequence * array);

/// Check for srv/EnemyDead message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Request__Sequence__are_equal(const patrol_interfaces__srv__EnemyDead_Request__Sequence * lhs, const patrol_interfaces__srv__EnemyDead_Request__Sequence * rhs);

/// Copy an array of srv/EnemyDead messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Request__Sequence__copy(
  const patrol_interfaces__srv__EnemyDead_Request__Sequence * input,
  patrol_interfaces__srv__EnemyDead_Request__Sequence * output);

/// Initialize srv/EnemyDead message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * patrol_interfaces__srv__EnemyDead_Response
 * )) before or use
 * patrol_interfaces__srv__EnemyDead_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Response__init(patrol_interfaces__srv__EnemyDead_Response * msg);

/// Finalize srv/EnemyDead message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
void
patrol_interfaces__srv__EnemyDead_Response__fini(patrol_interfaces__srv__EnemyDead_Response * msg);

/// Create srv/EnemyDead message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * patrol_interfaces__srv__EnemyDead_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
patrol_interfaces__srv__EnemyDead_Response *
patrol_interfaces__srv__EnemyDead_Response__create();

/// Destroy srv/EnemyDead message.
/**
 * It calls
 * patrol_interfaces__srv__EnemyDead_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
void
patrol_interfaces__srv__EnemyDead_Response__destroy(patrol_interfaces__srv__EnemyDead_Response * msg);

/// Check for srv/EnemyDead message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Response__are_equal(const patrol_interfaces__srv__EnemyDead_Response * lhs, const patrol_interfaces__srv__EnemyDead_Response * rhs);

/// Copy a srv/EnemyDead message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Response__copy(
  const patrol_interfaces__srv__EnemyDead_Response * input,
  patrol_interfaces__srv__EnemyDead_Response * output);

/// Initialize array of srv/EnemyDead messages.
/**
 * It allocates the memory for the number of elements and calls
 * patrol_interfaces__srv__EnemyDead_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Response__Sequence__init(patrol_interfaces__srv__EnemyDead_Response__Sequence * array, size_t size);

/// Finalize array of srv/EnemyDead messages.
/**
 * It calls
 * patrol_interfaces__srv__EnemyDead_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
void
patrol_interfaces__srv__EnemyDead_Response__Sequence__fini(patrol_interfaces__srv__EnemyDead_Response__Sequence * array);

/// Create array of srv/EnemyDead messages.
/**
 * It allocates the memory for the array and calls
 * patrol_interfaces__srv__EnemyDead_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
patrol_interfaces__srv__EnemyDead_Response__Sequence *
patrol_interfaces__srv__EnemyDead_Response__Sequence__create(size_t size);

/// Destroy array of srv/EnemyDead messages.
/**
 * It calls
 * patrol_interfaces__srv__EnemyDead_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
void
patrol_interfaces__srv__EnemyDead_Response__Sequence__destroy(patrol_interfaces__srv__EnemyDead_Response__Sequence * array);

/// Check for srv/EnemyDead message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Response__Sequence__are_equal(const patrol_interfaces__srv__EnemyDead_Response__Sequence * lhs, const patrol_interfaces__srv__EnemyDead_Response__Sequence * rhs);

/// Copy an array of srv/EnemyDead messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_patrol_interfaces
bool
patrol_interfaces__srv__EnemyDead_Response__Sequence__copy(
  const patrol_interfaces__srv__EnemyDead_Response__Sequence * input,
  patrol_interfaces__srv__EnemyDead_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // PATROL_INTERFACES__SRV__DETAIL__ENEMY_DEAD__FUNCTIONS_H_
