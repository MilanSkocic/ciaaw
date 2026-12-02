! SPDX-License-Identifier: MIT

!=======================================================================
! MODULE: CIAAW__COMMON
!=======================================================================
module ciaaw__common
!! Common parameters
use, intrinsic :: ieee_arithmetic, only: ieee_value, ieee_quiet_nan, ieee_is_nan
use, intrinsic::  iso_c_binding, only: c_ptr, c_null_char, c_loc, &
                                       c_double, c_int, c_bool, &
                                       c_f_pointer
use stdlib_kinds, only: int64, dp, int32, sp
use stdlib_optval, only: optval
use stdlib_codata, only: MOLAR_MASS_CONSTANT
implicit none(type,external)
public

real(dp), parameter :: Mu = MOLAR_MASS_CONSTANT%value
real(c_double), bind(C, name="ciaaw_common_Mu") :: capi_Mu = Mu

end module ciaaw__common
