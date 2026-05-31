#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to patrol_interfaces__srv__Patrol_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::Patrol_Request::default())
  }
}

impl rosidl_runtime_rs::Message for Patrol_Request {
  type RmwMsg = super::srv::rmw::Patrol_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        target_x: msg.target_x,
        target_y: msg.target_y,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      target_x: msg.target_x,
      target_y: msg.target_y,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      target_x: msg.target_x,
      target_y: msg.target_y,
    }
  }
}


// Corresponds to patrol_interfaces__srv__Patrol_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::Patrol_Response::default())
  }
}

impl rosidl_runtime_rs::Message for Patrol_Response {
  type RmwMsg = super::srv::rmw::Patrol_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        result: msg.result,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      result: msg.result,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      result: msg.result,
    }
  }
}


// Corresponds to patrol_interfaces__srv__Enemy_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::Enemy_Request::default())
  }
}

impl rosidl_runtime_rs::Message for Enemy_Request {
  type RmwMsg = super::srv::rmw::Enemy_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        enemy_x: msg.enemy_x,
        enemy_y: msg.enemy_y,
        appear: msg.appear,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      enemy_x: msg.enemy_x,
      enemy_y: msg.enemy_y,
      appear: msg.appear,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      enemy_x: msg.enemy_x,
      enemy_y: msg.enemy_y,
      appear: msg.appear,
    }
  }
}


// Corresponds to patrol_interfaces__srv__Enemy_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::Enemy_Response::default())
  }
}

impl rosidl_runtime_rs::Message for Enemy_Response {
  type RmwMsg = super::srv::rmw::Enemy_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        result: msg.result,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      result: msg.result,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      result: msg.result,
    }
  }
}


// Corresponds to patrol_interfaces__srv__EnemyDead_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EnemyDead_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub dead: bool,

}



impl Default for EnemyDead_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::EnemyDead_Request::default())
  }
}

impl rosidl_runtime_rs::Message for EnemyDead_Request {
  type RmwMsg = super::srv::rmw::EnemyDead_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        dead: msg.dead,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      dead: msg.dead,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      dead: msg.dead,
    }
  }
}


// Corresponds to patrol_interfaces__srv__EnemyDead_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EnemyDead_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for EnemyDead_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::EnemyDead_Response::default())
  }
}

impl rosidl_runtime_rs::Message for EnemyDead_Response {
  type RmwMsg = super::srv::rmw::EnemyDead_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
    }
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


