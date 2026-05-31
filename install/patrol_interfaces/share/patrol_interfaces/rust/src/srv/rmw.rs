#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "patrol_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__Patrol_Request() -> *const std::ffi::c_void;
}

#[link(name = "patrol_interfaces__rosidl_generator_c")]
extern "C" {
    fn patrol_interfaces__srv__Patrol_Request__init(msg: *mut Patrol_Request) -> bool;
    fn patrol_interfaces__srv__Patrol_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Patrol_Request>, size: usize) -> bool;
    fn patrol_interfaces__srv__Patrol_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Patrol_Request>);
    fn patrol_interfaces__srv__Patrol_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Patrol_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Patrol_Request>) -> bool;
}

// Corresponds to patrol_interfaces__srv__Patrol_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Patrol_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub target_x: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_y: f32,

}



impl Default for Patrol_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !patrol_interfaces__srv__Patrol_Request__init(&mut msg as *mut _) {
        panic!("Call to patrol_interfaces__srv__Patrol_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Patrol_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Patrol_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Patrol_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Patrol_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Patrol_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Patrol_Request where Self: Sized {
  const TYPE_NAME: &'static str = "patrol_interfaces/srv/Patrol_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__Patrol_Request() }
  }
}


#[link(name = "patrol_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__Patrol_Response() -> *const std::ffi::c_void;
}

#[link(name = "patrol_interfaces__rosidl_generator_c")]
extern "C" {
    fn patrol_interfaces__srv__Patrol_Response__init(msg: *mut Patrol_Response) -> bool;
    fn patrol_interfaces__srv__Patrol_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Patrol_Response>, size: usize) -> bool;
    fn patrol_interfaces__srv__Patrol_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Patrol_Response>);
    fn patrol_interfaces__srv__Patrol_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Patrol_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Patrol_Response>) -> bool;
}

// Corresponds to patrol_interfaces__srv__Patrol_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Patrol_Response {
    /// SUCCESS or FAIL
    pub result: i8,

}

impl Patrol_Response {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SUCCESS: i8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const FAIL: i8 = 0;

}


impl Default for Patrol_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !patrol_interfaces__srv__Patrol_Response__init(&mut msg as *mut _) {
        panic!("Call to patrol_interfaces__srv__Patrol_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Patrol_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Patrol_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Patrol_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Patrol_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Patrol_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Patrol_Response where Self: Sized {
  const TYPE_NAME: &'static str = "patrol_interfaces/srv/Patrol_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__Patrol_Response() }
  }
}


#[link(name = "patrol_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__Enemy_Request() -> *const std::ffi::c_void;
}

#[link(name = "patrol_interfaces__rosidl_generator_c")]
extern "C" {
    fn patrol_interfaces__srv__Enemy_Request__init(msg: *mut Enemy_Request) -> bool;
    fn patrol_interfaces__srv__Enemy_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Enemy_Request>, size: usize) -> bool;
    fn patrol_interfaces__srv__Enemy_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Enemy_Request>);
    fn patrol_interfaces__srv__Enemy_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Enemy_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Enemy_Request>) -> bool;
}

// Corresponds to patrol_interfaces__srv__Enemy_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Enemy_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub enemy_x: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub enemy_y: f32,

    /// if the enemy is appear
    pub appear: bool,

}



impl Default for Enemy_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !patrol_interfaces__srv__Enemy_Request__init(&mut msg as *mut _) {
        panic!("Call to patrol_interfaces__srv__Enemy_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Enemy_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Enemy_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Enemy_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Enemy_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Enemy_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Enemy_Request where Self: Sized {
  const TYPE_NAME: &'static str = "patrol_interfaces/srv/Enemy_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__Enemy_Request() }
  }
}


#[link(name = "patrol_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__Enemy_Response() -> *const std::ffi::c_void;
}

#[link(name = "patrol_interfaces__rosidl_generator_c")]
extern "C" {
    fn patrol_interfaces__srv__Enemy_Response__init(msg: *mut Enemy_Response) -> bool;
    fn patrol_interfaces__srv__Enemy_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Enemy_Response>, size: usize) -> bool;
    fn patrol_interfaces__srv__Enemy_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Enemy_Response>);
    fn patrol_interfaces__srv__Enemy_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Enemy_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Enemy_Response>) -> bool;
}

// Corresponds to patrol_interfaces__srv__Enemy_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Enemy_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub result: i8,

}

impl Enemy_Response {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SUCCESS: i8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const FAIL: i8 = 0;

}


impl Default for Enemy_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !patrol_interfaces__srv__Enemy_Response__init(&mut msg as *mut _) {
        panic!("Call to patrol_interfaces__srv__Enemy_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Enemy_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Enemy_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Enemy_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__Enemy_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Enemy_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Enemy_Response where Self: Sized {
  const TYPE_NAME: &'static str = "patrol_interfaces/srv/Enemy_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__Enemy_Response() }
  }
}


#[link(name = "patrol_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__EnemyDead_Request() -> *const std::ffi::c_void;
}

#[link(name = "patrol_interfaces__rosidl_generator_c")]
extern "C" {
    fn patrol_interfaces__srv__EnemyDead_Request__init(msg: *mut EnemyDead_Request) -> bool;
    fn patrol_interfaces__srv__EnemyDead_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EnemyDead_Request>, size: usize) -> bool;
    fn patrol_interfaces__srv__EnemyDead_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EnemyDead_Request>);
    fn patrol_interfaces__srv__EnemyDead_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EnemyDead_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<EnemyDead_Request>) -> bool;
}

// Corresponds to patrol_interfaces__srv__EnemyDead_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EnemyDead_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub dead: bool,

}



impl Default for EnemyDead_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !patrol_interfaces__srv__EnemyDead_Request__init(&mut msg as *mut _) {
        panic!("Call to patrol_interfaces__srv__EnemyDead_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EnemyDead_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__EnemyDead_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__EnemyDead_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__EnemyDead_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EnemyDead_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EnemyDead_Request where Self: Sized {
  const TYPE_NAME: &'static str = "patrol_interfaces/srv/EnemyDead_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__EnemyDead_Request() }
  }
}


#[link(name = "patrol_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__EnemyDead_Response() -> *const std::ffi::c_void;
}

#[link(name = "patrol_interfaces__rosidl_generator_c")]
extern "C" {
    fn patrol_interfaces__srv__EnemyDead_Response__init(msg: *mut EnemyDead_Response) -> bool;
    fn patrol_interfaces__srv__EnemyDead_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EnemyDead_Response>, size: usize) -> bool;
    fn patrol_interfaces__srv__EnemyDead_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EnemyDead_Response>);
    fn patrol_interfaces__srv__EnemyDead_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EnemyDead_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<EnemyDead_Response>) -> bool;
}

// Corresponds to patrol_interfaces__srv__EnemyDead_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EnemyDead_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for EnemyDead_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !patrol_interfaces__srv__EnemyDead_Response__init(&mut msg as *mut _) {
        panic!("Call to patrol_interfaces__srv__EnemyDead_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EnemyDead_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__EnemyDead_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__EnemyDead_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { patrol_interfaces__srv__EnemyDead_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EnemyDead_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EnemyDead_Response where Self: Sized {
  const TYPE_NAME: &'static str = "patrol_interfaces/srv/EnemyDead_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__patrol_interfaces__srv__EnemyDead_Response() }
  }
}






#[link(name = "patrol_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__patrol_interfaces__srv__Patrol() -> *const std::ffi::c_void;
}

// Corresponds to patrol_interfaces__srv__Patrol
#[allow(missing_docs, non_camel_case_types)]
pub struct Patrol;

impl rosidl_runtime_rs::Service for Patrol {
    type Request = Patrol_Request;
    type Response = Patrol_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__patrol_interfaces__srv__Patrol() }
    }
}




#[link(name = "patrol_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__patrol_interfaces__srv__Enemy() -> *const std::ffi::c_void;
}

// Corresponds to patrol_interfaces__srv__Enemy
#[allow(missing_docs, non_camel_case_types)]
pub struct Enemy;

impl rosidl_runtime_rs::Service for Enemy {
    type Request = Enemy_Request;
    type Response = Enemy_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__patrol_interfaces__srv__Enemy() }
    }
}




#[link(name = "patrol_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__patrol_interfaces__srv__EnemyDead() -> *const std::ffi::c_void;
}

// Corresponds to patrol_interfaces__srv__EnemyDead
#[allow(missing_docs, non_camel_case_types)]
pub struct EnemyDead;

impl rosidl_runtime_rs::Service for EnemyDead {
    type Request = EnemyDead_Request;
    type Response = EnemyDead_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__patrol_interfaces__srv__EnemyDead() }
    }
}


