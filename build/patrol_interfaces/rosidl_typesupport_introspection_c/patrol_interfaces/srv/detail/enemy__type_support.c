// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from patrol_interfaces:srv/Enemy.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "patrol_interfaces/srv/detail/enemy__rosidl_typesupport_introspection_c.h"
#include "patrol_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "patrol_interfaces/srv/detail/enemy__functions.h"
#include "patrol_interfaces/srv/detail/enemy__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  patrol_interfaces__srv__Enemy_Request__init(message_memory);
}

void patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_fini_function(void * message_memory)
{
  patrol_interfaces__srv__Enemy_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_message_member_array[3] = {
  {
    "enemy_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(patrol_interfaces__srv__Enemy_Request, enemy_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "enemy_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(patrol_interfaces__srv__Enemy_Request, enemy_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "appear",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(patrol_interfaces__srv__Enemy_Request, appear),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_message_members = {
  "patrol_interfaces__srv",  // message namespace
  "Enemy_Request",  // message name
  3,  // number of fields
  sizeof(patrol_interfaces__srv__Enemy_Request),
  patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_message_member_array,  // message members
  patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_message_type_support_handle = {
  0,
  &patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_patrol_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, patrol_interfaces, srv, Enemy_Request)() {
  if (!patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_message_type_support_handle.typesupport_identifier) {
    patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &patrol_interfaces__srv__Enemy_Request__rosidl_typesupport_introspection_c__Enemy_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "patrol_interfaces/srv/detail/enemy__rosidl_typesupport_introspection_c.h"
// already included above
// #include "patrol_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "patrol_interfaces/srv/detail/enemy__functions.h"
// already included above
// #include "patrol_interfaces/srv/detail/enemy__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  patrol_interfaces__srv__Enemy_Response__init(message_memory);
}

void patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_fini_function(void * message_memory)
{
  patrol_interfaces__srv__Enemy_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_message_member_array[1] = {
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(patrol_interfaces__srv__Enemy_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_message_members = {
  "patrol_interfaces__srv",  // message namespace
  "Enemy_Response",  // message name
  1,  // number of fields
  sizeof(patrol_interfaces__srv__Enemy_Response),
  patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_message_member_array,  // message members
  patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_message_type_support_handle = {
  0,
  &patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_patrol_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, patrol_interfaces, srv, Enemy_Response)() {
  if (!patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_message_type_support_handle.typesupport_identifier) {
    patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &patrol_interfaces__srv__Enemy_Response__rosidl_typesupport_introspection_c__Enemy_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "patrol_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "patrol_interfaces/srv/detail/enemy__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers patrol_interfaces__srv__detail__enemy__rosidl_typesupport_introspection_c__Enemy_service_members = {
  "patrol_interfaces__srv",  // service namespace
  "Enemy",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // patrol_interfaces__srv__detail__enemy__rosidl_typesupport_introspection_c__Enemy_Request_message_type_support_handle,
  NULL  // response message
  // patrol_interfaces__srv__detail__enemy__rosidl_typesupport_introspection_c__Enemy_Response_message_type_support_handle
};

static rosidl_service_type_support_t patrol_interfaces__srv__detail__enemy__rosidl_typesupport_introspection_c__Enemy_service_type_support_handle = {
  0,
  &patrol_interfaces__srv__detail__enemy__rosidl_typesupport_introspection_c__Enemy_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, patrol_interfaces, srv, Enemy_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, patrol_interfaces, srv, Enemy_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_patrol_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, patrol_interfaces, srv, Enemy)() {
  if (!patrol_interfaces__srv__detail__enemy__rosidl_typesupport_introspection_c__Enemy_service_type_support_handle.typesupport_identifier) {
    patrol_interfaces__srv__detail__enemy__rosidl_typesupport_introspection_c__Enemy_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)patrol_interfaces__srv__detail__enemy__rosidl_typesupport_introspection_c__Enemy_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, patrol_interfaces, srv, Enemy_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, patrol_interfaces, srv, Enemy_Response)()->data;
  }

  return &patrol_interfaces__srv__detail__enemy__rosidl_typesupport_introspection_c__Enemy_service_type_support_handle;
}
