/// @file     <si/datatypes.h>
/// @brief    Defines the fundamental datatypes, e.g. si::length
/// @details  Categories are: base datatypes, derived datatypes, and dimensionless one.

#pragma once
#include <si/internal.h>
#define DATATYPE(_name, _lenExp, _massExp, _timeExp, _tempExp, _currExp, _substExp, _lumExp, _dataExp, _baseUnit) \
  namespace detail { using _name ## _dimension = dimension<_lenExp, _massExp, _timeExp, _tempExp,                 \
                                                           _currExp, _substExp, _lumExp, _dataExp>; }             \
  template <class T> using _name ## _t = detail::quantity<detail:: _name ## _dimension, T>;                       \
  using _name = _name ## _t<SIdouble>;                                                                            \
  using _name ## 2 = _name ## _t<detail::vec2<SIdouble>>;                                                         \
  using _name ## 3 = _name ## _t<detail::vec3<SIdouble>>

namespace si {

  // Base Datatypes
  // --------------
  //       NAME                          EXPONENTS          BASE UNIT
  //                               l  m  t  T  c  s  i  d
  DATATYPE(length,                 1, 0, 0, 0, 0, 0, 0, 0,  "m");
  DATATYPE(mass,                   0, 1, 0, 0, 0, 0, 0, 0,  "kg");
  DATATYPE(time,                   0, 0, 1, 0, 0, 0, 0, 0,  "s");
  DATATYPE(temperature,            0, 0, 0, 1, 0, 0, 0, 0,  "K");
  DATATYPE(current,                0, 0, 0, 0, 1, 0, 0, 0,  "A");
  DATATYPE(substance,              0, 0, 0, 0, 0, 1, 0, 0,  "mol");
  DATATYPE(luminous_intensity,     0, 0, 0, 0, 0, 0, 1, 0,  "Cd");
  DATATYPE(data_size,              0, 0, 0, 0, 0, 0, 0, 1,  "bit");

  // Derived Datatypes
  // -----------------
  DATATYPE(area,                   2, 0, 0, 0, 0, 0, 0, 0,  "m²");
  DATATYPE(volume,                 3, 0, 0, 0, 0, 0, 0, 0,  "m³");
  DATATYPE(velocity,               1, 0,-1, 0, 0, 0, 0, 0,  "m/s");
  DATATYPE(acceleration,           1, 0,-2, 0, 0, 0, 0, 0,  "m/s²");
  DATATYPE(jerk,                   1, 0,-3, 0, 0, 0, 0, 0,  "m/s³");
  DATATYPE(force,                  1, 1,-2, 0, 0, 0, 0, 0,  "N");
  DATATYPE(energy,                 2, 1,-2, 0, 0, 0, 0, 0,  "Nm");
  DATATYPE(impulse,                1, 1,-1, 0, 0, 0, 0, 0,  "kg*m/s");
  DATATYPE(pressure,              -1, 1,-2, 0, 0, 0, 0, 0,  "Pa");
  DATATYPE(power,                  2, 1,-3, 0, 0, 0, 0, 0,  "W");
  DATATYPE(power_intensity,        0, 1,-3, 0, 0, 0, 0, 0,  "W/m²");
  DATATYPE(density,               -3, 1, 0, 0, 0, 0, 0, 0,  "kg/m³");
  DATATYPE(potential,              2, 1,-3, 0,-1, 0, 0, 0,  "V");
  DATATYPE(resistance,             2, 1,-3, 0,-2, 0, 0, 0,  "Ω");
  DATATYPE(charge,                 0, 0, 1, 0, 1, 0, 0, 0,  "As");
  DATATYPE(mass_per_area,         -2, 1, 0, 0, 0, 0, 0, 0,  "kg/m²");
  DATATYPE(mass_per_power,        -2, 0, 3, 0, 0, 0, 0, 0,  "kg/W");
  DATATYPE(specific_energy,        2, 0,-2, 0, 0, 0, 0, 0,  "J/kg");
  DATATYPE(energy_per_mol,         2, 1,-2, 0, 0, 1, 0, 0,  "J/mol");
  DATATYPE(volume_per_time_squared,3, 0,-2, 0, 0, 0, 0, 0,  "m³/s²");
  DATATYPE(per_length,            -1, 0, 0, 0, 0, 0, 0, 0,  "per m");
  DATATYPE(per_area,              -2, 0, 0, 0, 0, 0, 0, 0,  "per m²");
  DATATYPE(per_volume,            -3, 0, 0, 0, 0, 0, 0, 0,  "per m³");
  DATATYPE(frequency,              0, 0,-1, 0, 0, 0, 0, 0,  "Hz");
  DATATYPE(per_substance,          0, 0, 0, 0, 0,-1, 0, 0,  "per mol");
  DATATYPE(data_speed,             0, 0,-1, 0, 0, 0, 0, 1,  "bit/s");
  DATATYPE(data_per_area,         -2, 0, 0, 0, 0, 0, 0, 1,  "bit/m²");
  DATATYPE(data_per_volume,       -3, 0, 0, 0, 0, 0, 0, 1,  "bit/m³");

  // Dimensionless Datatypes
  // -----------------------
  typedef double dimensionless;                         // e.g. for factors or ratios
  typedef long double angle;                            // in radians with high precision

} // end of namespace

#undef DATATYPE
