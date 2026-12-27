/// @file     <si/units.h>
/// @brief    Defines 100+ units, e.g. si::meters
/// @details  Categories are: SI base units, SI derived, Imperial, digital data, and various.

#pragma once
#include <vector>
#include <si/datatypes.h>
#define UNIT inline constexpr auto

namespace si {

  // SI Base Units
  // -------------
  UNIT meters         = unit<length>();
  UNIT seconds        = unit<time>();
  UNIT kilograms      = unit<mass>();
  UNIT kelvins        = unit<temperature>();
  UNIT amperes        = unit<current>();
  UNIT moles          = unit<substance>();
  UNIT candelas       = unit<luminous_intensity>();

  // Derived SI Units
  // ----------------
  UNIT kilometers     = unit<length, 1000>();
  UNIT centimeters    = unit<length, 1,100>();
  UNIT millimeters    = unit<length, 1,1000>();
  UNIT per_m          = unit<per_length>();
  UNIT hours          = unit<time, 3600>();
  UNIT hertz          = unit<frequency>();
  // area in...
  UNIT kilometers2    = kilometers * kilometers;
  UNIT meters2        = meters * meters;
  UNIT per_m2         = unit<per_area>();
  UNIT meter_kelvins  = meters * kelvins;
  UNIT m2_per_s       = (meters * meters) / seconds;
  UNIT m2_per_s2      = (meters * meters) / (seconds * seconds);
  UNIT kg_per_m2      = kilograms / (meters * meters);
  // volume in...
  UNIT meters3        = meters * meters * meters;
  UNIT km3            = kilometers * kilometers * kilometers;
  UNIT m3_per_s       = (meters * meters * meters) / seconds;
  UNIT m3_per_mol     = (meters * meters * meters) / moles;
  UNIT m3_per_s2      = (meters * meters * meters) / (seconds * seconds);
  UNIT m3_per_kg_per_s2 = (meters * meters * meters) / kilograms / (seconds * seconds);
  UNIT kg_per_m3      = kilograms / (meters * meters * meters);
  // velocity in...
  UNIT m_per_s        = meters / seconds;
  UNIT m_per_h        = meters / hours;
  // acceleration in...
  UNIT m_per_s2       = meters / (seconds * seconds);
  // jerk in...
  UNIT m_per_s3       = meters / (seconds * seconds * seconds);
  // force in...
  UNIT newtons        = unit<force>();
  UNIT newtonmeters   = newtons * meters;
  UNIT newtonseconds  = newtons * seconds;
  UNIT newtons_per_A2 = newtons / (amperes * amperes);
  // energy in...
  UNIT joules         = kilograms * (meters * meters) / (seconds * seconds);
  UNIT jouleseconds   = joules * seconds;
  UNIT joules_per_s   = joules / seconds;
  UNIT joules_per_K   = joules / kelvins;
  UNIT joules_per_s_per_kg = joules / seconds / kilograms;
  UNIT joules_per_kg_per_K = joules / kilograms / kelvins;
  UNIT joules_per_mol = unit<energy_per_mol>();
  UNIT joules_per_K_per_mol = joules / kelvins / moles;
  // pressure in...
  UNIT pascals        = kilograms / meters / (seconds * seconds);
  // absorbed dose in...
  UNIT grays          = joules / kilograms;
  UNIT sieverts       = joules / kilograms;

  UNIT watts          = unit<power>();
  UNIT wattmeters2    = watts * meters * meters;
  UNIT watts_per_m2   = watts / (meters * meters);

  UNIT amperes_per_m  = amperes / meters;
  UNIT amperes_per_m2 = amperes / (meters * meters);
  UNIT ampere_hours   = amperes * hours;

  UNIT coulombs       = unit<charge>();
  UNIT coulombs_per_mol = coulombs / moles;

  UNIT volts          = unit<potential>();
  UNIT farads         = coulombs / volts;
  UNIT hertz_per_volt = hertz / volts;
  UNIT farads_per_m   = farads / meters;
  UNIT ohms           = volts / amperes;
  UNIT ohm_meters     = ohms * meters;
  UNIT siemens        = amperes / volts;
  UNIT siemens_per_m  = siemens / meters;
  UNIT henrys         = volts * seconds / amperes;
  UNIT webers         = volts * seconds;
  UNIT teslas         = kilograms / (amperes * seconds * seconds);
  UNIT joules_per_tesla = joules / teslas;

  UNIT steradians     = unit<detail::dimensionless>();
  UNIT lumens         = candelas * steradians;
  UNIT lumenseconds   = lumens * seconds;
  UNIT lumens_per_W   = lumens / watts;
  UNIT lux            = lumens / (meters * meters);

  UNIT kg_per_mol     = kilograms / moles;
  UNIT mols_per_m3    = moles / (meters * meters * meters);
  UNIT mols_per_kg    = moles / kilograms;
  UNIT mols_per_s     = moles / seconds;
  UNIT per_mol        = unit<per_substance>();

  UNIT kg_per_W       = kilograms / watts;

  // Imperial Units
  // --------------
  UNIT pounds          = unit<mass, 45359237,100000000>();
  UNIT ounces          = unit<mass, 45359237,1600000000>();
  UNIT feet            = unit<length, 3048,10000>();
  UNIT nautical_miles  = unit<length, 1852>();
  UNIT inches          = unit<length, 254,10000>();
  UNIT statute_miles   = unit<length, 1609344,1000>();
  UNIT fahrenheit      = detail::unit<detail::temperature_dimension, detail::tag_fahrenheit>();
  UNIT miles_per_h     = statute_miles / hours;
  UNIT knots           = nautical_miles / hours;

  // Units of Information
  // --------------------
  UNIT bits              = unit<information>();
  UNIT bits_per_s        = bits / seconds;
  UNIT bits_per_m2       = bits / (meters * meters);
  UNIT bits_per_m3       = bits / (meters * meters * meters);
  UNIT bytes             = unit<information, 8>();
  UNIT bytes_per_s       = bytes / seconds;
  UNIT bytes_per_cm2     = bytes / (centimeters * centimeters);
  UNIT bytes_per_cm3     = bytes / (centimeters * centimeters * centimeters);

  // Various Units
  // -------------
  UNIT celsius           = detail::unit<detail::temperature_dimension, detail::tag_celsius>();
  typedef angle radians;

  // Comparison-based Functions
  // --------------------------
  /// @brief Returns the minimum of two values.
  template <typename T>
  [[nodiscard]] inline constexpr auto min(T x, T y) {
      return (x < y) ? x : y;
  }

  /// @brief Returns the maximum of two values.
  template <typename T>
  [[nodiscard]] inline constexpr auto max(T x, T y) {
      return (x > y) ? x : y;
  }

  /// @brief Clamp any number <x> between <min> and <max> value.
  template <typename T>
  [[nodiscard]] inline constexpr auto clamp(T x, T min, T max) {
      if (x < min) return min;
      if (x > max) return max;
      return x;
  }

  /// @brief Returns the minimum of values in a vector.
  template <typename T>
  [[nodiscard]] inline constexpr auto min(std::vector<T> const& vec) {
      auto minimum = vec[0];
      for (auto item : vec)
          if (item < minimum)
              minimum = item;
      return minimum;
  }

  /// @brief Returns the maximum of values in a vector.
  template <typename T>
  [[nodiscard]] inline constexpr auto max(std::vector<T> const& vec) {
      auto maximum = vec[0];
      for (auto item : vec)
          if (item > maximum)
              maximum = item;
    return maximum;
  }

  // Helper Functions
  // ----------------
  /// @brief Computes the absolute value of x.
  template <typename T>
  [[nodiscard]] inline constexpr auto abs(const T x) { return (x < si::zero) ? -x : x; }

  /// @brief Returns the sign of x (-1, 0, 1).
  template <typename T>
  [[nodiscard]] inline constexpr int sign(const T x) { return (x > si::zero) ? 1 : ((x < si::zero) ? -1 : 0); }
 
  /// @brief Computes 1/x - the inverse value of x.
  template <typename T>
  [[nodiscard]] inline constexpr auto inverse(const T x) { return 1.0 / x; }

  /// @brief Swap the content of two quantities.
  template<typename T>
  inline void swap(T& a, T& b) { T temp = a; a = b; b = temp; }

  // Math Functions
  // --------------
  /// @brief Raise any number <x> to power of 2 (x² or x*x).
  template <typename T>
  [[nodiscard]] inline constexpr auto square(T x) { return x * x; }

  /// @brief Calculates the square root of an angle (a).
  [[nodiscard]] inline angle sqrt(angle a) { return std::sqrtl(a); }

  /// @brief Raise any number <x> to power of 3 (x³ or x*x*x).
  template <typename T>
  [[nodiscard]] inline constexpr auto cube(T x) { return x * x * x; }

  /// @brief Calculates sine, cosine, or tangens of an angle.
  [[nodiscard]] inline dimensionless sin(angle a) { return std::sinl(a); }
  [[nodiscard]] inline dimensionless cos(angle a) { return std::cosl(a); }
  [[nodiscard]] inline dimensionless tan(angle a) { return std::tanl(a); }

  /// @brief Calculates inverse sine, cosine, or tangens to an angle.
  [[nodiscard]] inline angle arcsin(dimensionless a) { return std::asinl(a); }
  [[nodiscard]] inline angle arccos(dimensionless a) { return std::acosl(a); }
  [[nodiscard]] inline angle arctan(dimensionless a) { return std::atanl(a); }

  /// @brief Calculates sin²x, cos²x, or tan²x of an angle.
  [[nodiscard]] inline angle sin2(angle x) { return 0.5 * (1. - std::cosl(2. * x)); }
  [[nodiscard]] inline angle cos2(angle x) { return 0.5 * (1. + std::cosl(2. * x)); }
  [[nodiscard]] inline angle tan2(angle x) { return std::tanl(x) * std::tanl(x); }

  /// @brief Calculates the atangens of two angles/length/speed.
  [[nodiscard]] inline angle arctan2(angle y, angle x) { return std::atan2l(y, x); }
  [[nodiscard]] inline angle arctan2(length y, length x) { return std::atan2(meters(y), meters(x)); }
  [[nodiscard]] inline angle arctan2(velocity y, velocity x) { return std::atan2(m_per_s(y), m_per_s(x)); }

  /// @brief Computes the arithmetic mean of a and b (or half the sum of a and b).
  template <typename T>
  [[nodiscard]] inline constexpr auto mean(T a, T b) { return (a + b) / 2.; }

  /// @brief Computes the arithmetic mean of the values in a vector.
  template <typename T>
  [[nodiscard]] inline constexpr auto mean(std::vector<T> const& vec) {
      auto total = vec[0] - vec[0];
      for (auto item : vec)
          total += item;
      return total / vec.size();
  }

  /// @brief Returns the sum of values in a vector.
  template <typename T>
  [[nodiscard]] inline constexpr auto sum(std::vector<T> const& vec) {
      auto total = vec[0] - vec[0];
      for (auto item : vec)
          total += item;
      return total;
  }

  /// @brief Computes the linear interpolation between a and b, if the parameter t is inside [0, 1].
  template <typename T>
  [[nodiscard]] inline constexpr auto mix(T a, T b, double t) { return a + (b - a) * t; }

  /// @brief Rounds x to nearest step.
  template <typename T>
  [[nodiscard]] inline constexpr auto round(const T x, const T step_width) {
    const long long num_steps = (x + sign(x)*(step_width / 2.)) / step_width;
    return (x / value(x)) * num_steps;
  }

} // end of namespace

#undef UNIT
