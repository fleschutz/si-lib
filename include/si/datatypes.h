/// @file     <si/datatypes.h>
/// @brief    Defines the fundamental datatypes, e.g. si::mass
/// @details  Categories are: Dimensionless, SI Base, SI Coherent Derived, Non-SI, and References.

#pragma once
#include <si/internal.h>
#define DEF(_name, _type, _baseUnit, _e1, _e2, _e3, _e4, _e5, _e6, _e7, _e8, _e9)                      \
  namespace internal { using _name ## _dim = dimension<_e1, _e2, _e3, _e4, _e5, _e6, _e7, _e8, _e9>; } \
  template <class T>   using _name ## _t = internal::quantity<internal:: _name ## _dim, T>;            \
                       using _name = _name ## _t<_type>

namespace si {

  // Dimensionless
  // -------------
  typedef double dimensionless;      // e.g. for factors or ratios

  // SI Base [1]
  // -------
  //  NAME                    TYPE  BASE UNIT   DIMENSIONAL EXPONENTS    
  //                                            1  2  3  4  5  6  7  8  9
  DEF(length,                 double, "m",      1, 0, 0, 0, 0, 0, 0, 0, 0);
  DEF(mass,                   double, "kg",     0, 1, 0, 0, 0, 0, 0, 0, 0);
  DEF(time,                   double, "s",      0, 0, 1, 0, 0, 0, 0, 0, 0);
  DEF(temperature,            double, "K",      0, 0, 0, 1, 0, 0, 0, 0, 0);
  DEF(current,                double, "A",      0, 0, 0, 0, 1, 0, 0, 0, 0);
  DEF(substance,              double, "mol",    0, 0, 0, 0, 0, 1, 0, 0, 0);
  DEF(luminous_intensity,     double, "Cd",     0, 0, 0, 0, 0, 0, 1, 0, 0);

  // SI Coherent Derived [1]
  // -------------------
  DEF(area,                   double, "m²",     2, 0, 0, 0, 0, 0, 0, 0, 0);
  DEF(volume,                 double, "m³",     3, 0, 0, 0, 0, 0, 0, 0, 0);
  DEF(velocity,               double, "m/s",    1, 0,-1, 0, 0, 0, 0, 0, 0);
  DEF(acceleration,           double, "m/s²",   1, 0,-2, 0, 0, 0, 0, 0, 0);
  DEF(jerk,                   double, "m/s³",   1, 0,-3, 0, 0, 0, 0, 0, 0);
  DEF(force,                  double, "N",      1, 1,-2, 0, 0, 0, 0, 0, 0);
  DEF(energy,                 double, "Nm",     2, 1,-2, 0, 0, 0, 0, 0, 0);
  DEF(impulse,                double, "kg·m/s", 1, 1,-1, 0, 0, 0, 0, 0, 0);
  DEF(pressure,               double, "Pa",    -1, 1,-2, 0, 0, 0, 0, 0, 0);
  DEF(power,                  double, "W",      2, 1,-3, 0, 0, 0, 0, 0, 0);
  DEF(power_intensity,        double, "W/m²",   0, 1,-3, 0, 0, 0, 0, 0, 0);
  DEF(density,                double, "kg/m³", -3, 1, 0, 0, 0, 0, 0, 0, 0);
  DEF(potential,              double, "V",      2, 1,-3, 0,-1, 0, 0, 0, 0);
  DEF(resistance,             double, "Ω",      2, 1,-3, 0,-2, 0, 0, 0, 0);
  DEF(charge,                 double, "As",     0, 0, 1, 0, 1, 0, 0, 0, 0);
  DEF(mass_per_area,          double, "kg/m²", -2, 1, 0, 0, 0, 0, 0, 0, 0);
  DEF(mass_per_power,         double, "kg/W",  -2, 0, 3, 0, 0, 0, 0, 0, 0);
  DEF(specific_energy,        double, "J/kg",   2, 0,-2, 0, 0, 0, 0, 0, 0);
  DEF(energy_per_mol,         double, "J/mol",  2, 1,-2, 0, 0, 1, 0, 0, 0);
  DEF(volume_per_time_squared,double, "m³/s²",  3, 0,-2, 0, 0, 0, 0, 0, 0);
  DEF(per_length,             double, "/m",    -1, 0, 0, 0, 0, 0, 0, 0, 0);
  DEF(per_area,               double, "/m²",   -2, 0, 0, 0, 0, 0, 0, 0, 0);
  DEF(per_volume,             double, "/m³",   -3, 0, 0, 0, 0, 0, 0, 0, 0);
  DEF(frequency,              double, "Hz",     0, 0,-1, 0, 0, 0, 0, 0, 0);
  DEF(per_substance,          double, "/mol",   0, 0, 0, 0, 0,-1, 0, 0, 0);

  // Non-SI
  // ------
  DEF(data_size,              double, "bit",    0, 0, 0, 0, 0, 0, 0, 1, 0);
  DEF(data_speed,             double, "bit/s",  0, 0,-1, 0, 0, 0, 0, 1, 0);
  DEF(data_per_area,          double, "bit/m²",-2, 0, 0, 0, 0, 0, 0, 1, 0);
  DEF(data_per_volume,        double, "bit/m³",-3, 0, 0, 0, 0, 0, 0, 1, 0);
  DEF(Angle,                  double, "rad",    0, 0, 0, 0, 0, 0, 0, 0, 1);
  typedef long double angle;  // in radians with high precision (to be removed)

  // References
  // ----------
  // 1. https://en.wikipedia.org/wiki/International_System_of_Units

} // end of namespace

#undef DEF
