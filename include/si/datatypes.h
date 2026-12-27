/// @file     <si/datatypes.h>
/// @brief    Defines the fundamental datatypes, e.g. si::length
/// @details  Topics are: Base Datatypes, Derived Datatypes, Dimensionless Datatypes, and References.

#pragma once
#include <si/internal.h>
#define DEF(_name, _exp1, _exp2, _exp3, _exp4, _exp5, _exp6, _exp7, _exp8, _baseUnit)                                 \
  namespace detail { using _name ## _dimension = dimension<_exp1, _exp2, _exp3, _exp4, _exp5, _exp6, _exp7, _exp8>; } \
  template <class T> using _name ## _t = detail::quantity<detail:: _name ## _dimension, T>;                           \
  using _name = _name ## _t<SIdouble>

namespace si {

  // Base Datatypes
  // --------------
  //  NAME                          EXPONENTS          BASE UNIT
  //                          1  2  3  4  5  6  7  8
  DEF(length,                 1, 0, 0, 0, 0, 0, 0, 0,  "m");
  DEF(mass,                   0, 1, 0, 0, 0, 0, 0, 0,  "kg");
  DEF(time,                   0, 0, 1, 0, 0, 0, 0, 0,  "s");
  DEF(temperature,            0, 0, 0, 1, 0, 0, 0, 0,  "K");
  DEF(current,                0, 0, 0, 0, 1, 0, 0, 0,  "A");
  DEF(substance,              0, 0, 0, 0, 0, 1, 0, 0,  "mol");
  DEF(luminous_intensity,     0, 0, 0, 0, 0, 0, 1, 0,  "Cd");
  DEF(information,            0, 0, 0, 0, 0, 0, 0, 1,  "bit");

  // Derived Datatypes
  // -----------------
  DEF(area,                   2, 0, 0, 0, 0, 0, 0, 0,  "m²");
  DEF(volume,                 3, 0, 0, 0, 0, 0, 0, 0,  "m³");
  DEF(velocity,               1, 0,-1, 0, 0, 0, 0, 0,  "m/s");
  DEF(acceleration,           1, 0,-2, 0, 0, 0, 0, 0,  "m/s²");
  DEF(jerk,                   1, 0,-3, 0, 0, 0, 0, 0,  "m/s³");
  DEF(force,                  1, 1,-2, 0, 0, 0, 0, 0,  "N");
  DEF(energy,                 2, 1,-2, 0, 0, 0, 0, 0,  "Nm");
  DEF(impulse,                1, 1,-1, 0, 0, 0, 0, 0,  "kg*m/s");
  DEF(pressure,              -1, 1,-2, 0, 0, 0, 0, 0,  "Pa");
  DEF(power,                  2, 1,-3, 0, 0, 0, 0, 0,  "W");
  DEF(power_intensity,        0, 1,-3, 0, 0, 0, 0, 0,  "W/m²");
  DEF(density,               -3, 1, 0, 0, 0, 0, 0, 0,  "kg/m³");
  DEF(potential,              2, 1,-3, 0,-1, 0, 0, 0,  "V");
  DEF(resistance,             2, 1,-3, 0,-2, 0, 0, 0,  "Ω");
  DEF(charge,                 0, 0, 1, 0, 1, 0, 0, 0,  "As");
  DEF(mass_per_area,         -2, 1, 0, 0, 0, 0, 0, 0,  "kg/m²");
  DEF(mass_per_power,        -2, 0, 3, 0, 0, 0, 0, 0,  "kg/W");
  DEF(specific_energy,        2, 0,-2, 0, 0, 0, 0, 0,  "J/kg");
  DEF(energy_per_mol,         2, 1,-2, 0, 0, 1, 0, 0,  "J/mol");
  DEF(volume_per_time_squared,3, 0,-2, 0, 0, 0, 0, 0,  "m³/s²");
  DEF(per_length,            -1, 0, 0, 0, 0, 0, 0, 0,  "per m");
  DEF(per_area,              -2, 0, 0, 0, 0, 0, 0, 0,  "per m²");
  DEF(per_volume,            -3, 0, 0, 0, 0, 0, 0, 0,  "per m³");
  DEF(frequency,              0, 0,-1, 0, 0, 0, 0, 0,  "Hz");
  DEF(per_substance,          0, 0, 0, 0, 0,-1, 0, 0,  "per mol");
  DEF(data_speed,             0, 0,-1, 0, 0, 0, 0, 1,  "bit/s");
  DEF(data_per_area,         -2, 0, 0, 0, 0, 0, 0, 1,  "bit/m²");
  DEF(data_per_volume,       -3, 0, 0, 0, 0, 0, 0, 1,  "bit/m³");

  // Dimensionless Datatypes
  // -----------------------
  typedef double dimensionless;                         // e.g. for factors or ratios
  typedef long double angle;                            // in radians with high precision

  // References
  // ----------
  // 1. https://en.wikipedia.org/wiki/International_System_of_Units

} // end of namespace

#undef DEF
