// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from patrol_interfaces:srv/EnemyDead.idl
// generated code does not contain a copyright notice
#include "patrol_interfaces/srv/detail/enemy_dead__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
patrol_interfaces__srv__EnemyDead_Request__init(patrol_interfaces__srv__EnemyDead_Request * msg)
{
  if (!msg) {
    return false;
  }
  // dead
  return true;
}

void
patrol_interfaces__srv__EnemyDead_Request__fini(patrol_interfaces__srv__EnemyDead_Request * msg)
{
  if (!msg) {
    return;
  }
  // dead
}

bool
patrol_interfaces__srv__EnemyDead_Request__are_equal(const patrol_interfaces__srv__EnemyDead_Request * lhs, const patrol_interfaces__srv__EnemyDead_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // dead
  if (lhs->dead != rhs->dead) {
    return false;
  }
  return true;
}

bool
patrol_interfaces__srv__EnemyDead_Request__copy(
  const patrol_interfaces__srv__EnemyDead_Request * input,
  patrol_interfaces__srv__EnemyDead_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // dead
  output->dead = input->dead;
  return true;
}

patrol_interfaces__srv__EnemyDead_Request *
patrol_interfaces__srv__EnemyDead_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  patrol_interfaces__srv__EnemyDead_Request * msg = (patrol_interfaces__srv__EnemyDead_Request *)allocator.allocate(sizeof(patrol_interfaces__srv__EnemyDead_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(patrol_interfaces__srv__EnemyDead_Request));
  bool success = patrol_interfaces__srv__EnemyDead_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
patrol_interfaces__srv__EnemyDead_Request__destroy(patrol_interfaces__srv__EnemyDead_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    patrol_interfaces__srv__EnemyDead_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
patrol_interfaces__srv__EnemyDead_Request__Sequence__init(patrol_interfaces__srv__EnemyDead_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  patrol_interfaces__srv__EnemyDead_Request * data = NULL;

  if (size) {
    data = (patrol_interfaces__srv__EnemyDead_Request *)allocator.zero_allocate(size, sizeof(patrol_interfaces__srv__EnemyDead_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = patrol_interfaces__srv__EnemyDead_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        patrol_interfaces__srv__EnemyDead_Request__fini(&data[i - 1]);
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
patrol_interfaces__srv__EnemyDead_Request__Sequence__fini(patrol_interfaces__srv__EnemyDead_Request__Sequence * array)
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
      patrol_interfaces__srv__EnemyDead_Request__fini(&array->data[i]);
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

patrol_interfaces__srv__EnemyDead_Request__Sequence *
patrol_interfaces__srv__EnemyDead_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  patrol_interfaces__srv__EnemyDead_Request__Sequence * array = (patrol_interfaces__srv__EnemyDead_Request__Sequence *)allocator.allocate(sizeof(patrol_interfaces__srv__EnemyDead_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = patrol_interfaces__srv__EnemyDead_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
patrol_interfaces__srv__EnemyDead_Request__Sequence__destroy(patrol_interfaces__srv__EnemyDead_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    patrol_interfaces__srv__EnemyDead_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
patrol_interfaces__srv__EnemyDead_Request__Sequence__are_equal(const patrol_interfaces__srv__EnemyDead_Request__Sequence * lhs, const patrol_interfaces__srv__EnemyDead_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!patrol_interfaces__srv__EnemyDead_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
patrol_interfaces__srv__EnemyDead_Request__Sequence__copy(
  const patrol_interfaces__srv__EnemyDead_Request__Sequence * input,
  patrol_interfaces__srv__EnemyDead_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(patrol_interfaces__srv__EnemyDead_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    patrol_interfaces__srv__EnemyDead_Request * data =
      (patrol_interfaces__srv__EnemyDead_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!patrol_interfaces__srv__EnemyDead_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          patrol_interfaces__srv__EnemyDead_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!patrol_interfaces__srv__EnemyDead_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
patrol_interfaces__srv__EnemyDead_Response__init(patrol_interfaces__srv__EnemyDead_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  return true;
}

void
patrol_interfaces__srv__EnemyDead_Response__fini(patrol_interfaces__srv__EnemyDead_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
}

bool
patrol_interfaces__srv__EnemyDead_Response__are_equal(const patrol_interfaces__srv__EnemyDead_Response * lhs, const patrol_interfaces__srv__EnemyDead_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  return true;
}

bool
patrol_interfaces__srv__EnemyDead_Response__copy(
  const patrol_interfaces__srv__EnemyDead_Response * input,
  patrol_interfaces__srv__EnemyDead_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  return true;
}

patrol_interfaces__srv__EnemyDead_Response *
patrol_interfaces__srv__EnemyDead_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  patrol_interfaces__srv__EnemyDead_Response * msg = (patrol_interfaces__srv__EnemyDead_Response *)allocator.allocate(sizeof(patrol_interfaces__srv__EnemyDead_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(patrol_interfaces__srv__EnemyDead_Response));
  bool success = patrol_interfaces__srv__EnemyDead_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
patrol_interfaces__srv__EnemyDead_Response__destroy(patrol_interfaces__srv__EnemyDead_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    patrol_interfaces__srv__EnemyDead_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
patrol_interfaces__srv__EnemyDead_Response__Sequence__init(patrol_interfaces__srv__EnemyDead_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  patrol_interfaces__srv__EnemyDead_Response * data = NULL;

  if (size) {
    data = (patrol_interfaces__srv__EnemyDead_Response *)allocator.zero_allocate(size, sizeof(patrol_interfaces__srv__EnemyDead_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = patrol_interfaces__srv__EnemyDead_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        patrol_interfaces__srv__EnemyDead_Response__fini(&data[i - 1]);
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
patrol_interfaces__srv__EnemyDead_Response__Sequence__fini(patrol_interfaces__srv__EnemyDead_Response__Sequence * array)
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
      patrol_interfaces__srv__EnemyDead_Response__fini(&array->data[i]);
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

patrol_interfaces__srv__EnemyDead_Response__Sequence *
patrol_interfaces__srv__EnemyDead_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  patrol_interfaces__srv__EnemyDead_Response__Sequence * array = (patrol_interfaces__srv__EnemyDead_Response__Sequence *)allocator.allocate(sizeof(patrol_interfaces__srv__EnemyDead_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = patrol_interfaces__srv__EnemyDead_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
patrol_interfaces__srv__EnemyDead_Response__Sequence__destroy(patrol_interfaces__srv__EnemyDead_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    patrol_interfaces__srv__EnemyDead_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
patrol_interfaces__srv__EnemyDead_Response__Sequence__are_equal(const patrol_interfaces__srv__EnemyDead_Response__Sequence * lhs, const patrol_interfaces__srv__EnemyDead_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!patrol_interfaces__srv__EnemyDead_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
patrol_interfaces__srv__EnemyDead_Response__Sequence__copy(
  const patrol_interfaces__srv__EnemyDead_Response__Sequence * input,
  patrol_interfaces__srv__EnemyDead_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(patrol_interfaces__srv__EnemyDead_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    patrol_interfaces__srv__EnemyDead_Response * data =
      (patrol_interfaces__srv__EnemyDead_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!patrol_interfaces__srv__EnemyDead_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          patrol_interfaces__srv__EnemyDead_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!patrol_interfaces__srv__EnemyDead_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
