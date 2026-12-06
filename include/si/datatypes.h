/// @file     <si/datatypes.h>
/// @brief    Defines the fundamental datatypes, e.g. si::length
/// @details  Categories are: base datatypes, derived datatypes, and dimensionless.

#pragma once
#include <si/internal.h>
#define TYPE(_name, _lenExp, _massExp, _timeExp, _tempExp, _currExp, _substExp, _lumExp, _dataExp, _baseUnit) \
  namespace detail { using _name ## _dimension = dimension<_lenExp, _massExp, _timeExp, _tempExp,             \
                                                           _currExp, _substExp, _lumExp, _dataExp>; }         \
  template <class T> using _name ## _t = detail::quantity<detail:: _name ## _dimension, T>;                   \
  using _name = _name ## _t<SIdouble>;                                                                        \
  using _name ## 2 = _name ## _t<detail::vec2<SIdouble>>;                                                     \
  using _name ## 3 = _name ## _t<detail::vec3<SIdouble>>

namespace si {

  // Base Datatypes
  // --------------
  //       NAME                      EXPONENTS          BASE UNIT
  //                           l  m  t  T  c  s  i  d
  TYPE(length,                 1, 0, 0, 0, 0, 0, 0, 0,  "m");
  TYPE(mass,                   0, 1, 0, 0, 0, 0, 0, 0,  "kg");
  TYPE(time,                   0, 0, 1, 0, 0, 0, 0, 0,  "s");
  TYPE(temperature,            0, 0, 0, 1, 0, 0, 0, 0,  "K");
  TYPE(current,                0, 0, 0, 0, 1, 0, 0, 0,  "A");
  TYPE(substance,              0, 0, 0, 0, 0, 1, 0, 0,  "mol");
  TYPE(luminous_intensity,     0, 0, 0, 0, 0, 0, 1, 0,  "Cd");
  TYPE(data_size,              0, 0, 0, 0, 0, 0, 0, 1,  "bit");

  // Derived Datatypes
  // -----------------
  TYPE(area,                   2, 0, 0, 0, 0, 0, 0, 0,  "m²");
  TYPE(volume,                 3, 0, 0, 0, 0, 0, 0, 0,  "m³");
  TYPE(velocity,               1, 0,-1, 0, 0, 0, 0, 0,  "m/s");
  TYPE(acceleration,           1, 0,-2, 0, 0, 0, 0, 0,  "m/s²");
  TYPE(jerk,                   1, 0,-3, 0, 0, 0, 0, 0,  "m/s³");
  TYPE(force,                  1, 1,-2, 0, 0, 0, 0, 0,  "N");
  TYPE(energy,                 2, 1,-2, 0, 0, 0, 0, 0,  "Nm");
  TYPE(impulse,                1, 1,-1, 0, 0, 0, 0, 0,  "kg*m/s");
  TYPE(pressure,              -1, 1,-2, 0, 0, 0, 0, 0,  "Pa");
  TYPE(power,                  2, 1,-3, 0, 0, 0, 0, 0,  "W");
  TYPE(power_intensity,        0, 1,-3, 0, 0, 0, 0, 0,  "W/m²");
  TYPE(density,               -3, 1, 0, 0, 0, 0, 0, 0,  "kg/m³");
  TYPE(potential,              2, 1,-3, 0,-1, 0, 0, 0,  "V");
  TYPE(resistance,             2, 1,-3, 0,-2, 0, 0, 0,  "Ω");
  TYPE(charge,                 0, 0, 1, 0, 1, 0, 0, 0,  "As");
  TYPE(mass_per_area,         -2, 1, 0, 0, 0, 0, 0, 0,  "kg/m²");
  TYPE(mass_per_power,        -2, 0, 3, 0, 0, 0, 0, 0,  "kg/W");
  TYPE(specific_energy,        2, 0,-2, 0, 0, 0, 0, 0,  "J/kg");
  TYPE(energy_per_mol,         2, 1,-2, 0, 0, 1, 0, 0,  "J/mol");
  TYPE(volume_per_time_squared,3, 0,-2, 0, 0, 0, 0, 0,  "m³/s²");
  TYPE(per_length,            -1, 0, 0, 0, 0, 0, 0, 0,  "/m");
  TYPE(per_area,              -2, 0, 0, 0, 0, 0, 0, 0,  "/m²");
  TYPE(per_volume,            -3, 0, 0, 0, 0, 0, 0, 0,  "/m³");
  TYPE(frequency,              0, 0,-1, 0, 0, 0, 0, 0,  "/s");
  TYPE(per_substance,          0, 0, 0, 0, 0,-1, 0, 0,  "/mol");
  TYPE(data_speed,             0, 0,-1, 0, 0, 0, 0, 1,  "bit/s");
  TYPE(data_per_area,         -2, 0, 0, 0, 0, 0, 0, 1,  "bit/m²");
  TYPE(data_per_volume,       -3, 0, 0, 0, 0, 0, 0, 1,  "bit/m³");

  // Dimensionless Datatypes
  // -----------------------
  typedef double dimensionless;                         // e.g. for factors or ratios
  typedef long double angle;                            // in radians with high precision

} // end of namespace

#undef TYPE
