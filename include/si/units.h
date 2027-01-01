/// @file     <si/units.h>
/// @brief    Defines 100+ units, e.g. si::meters
/// @details  Topics are: SI Base Units, Derived SI Units, Imperial Units, Units of Information, and Various.

#pragma once
#include <vector>
#include <si/datatypes.h>
#define DEF inline constexpr auto

namespace si {

  // SI Base Units
  // -------------
  DEF meters         = unit<length>();
  DEF seconds        = unit<time>();
  DEF kilograms      = unit<mass>();
  DEF kelvins        = unit<temperature>();
  DEF amperes        = unit<current>();
  DEF moles          = unit<substance>();
  DEF candelas       = unit<luminous_intensity>();

  // Derived SI Units
  // ----------------
  DEF kilometers     = unit<length, 1000>();
  DEF centimeters    = unit<length, 1,100>();
  DEF millimeters    = unit<length, 1,1000>();
  DEF per_m          = unit<per_length>();
  DEF hours          = unit<time, 3600>();
  DEF hertz          = unit<frequency>();
  // area in...
  DEF kilometers2    = kilometers * kilometers;
  DEF meters2        = meters * meters;
  DEF per_m2         = unit<per_area>();
  DEF meter_kelvins  = meters * kelvins;
  DEF m2_per_s       = (meters * meters) / seconds;
  DEF m2_per_s2      = (meters * meters) / (seconds * seconds);
  DEF kg_per_m2      = kilograms / (meters * meters);
  // volume in...
  DEF meters3        = meters * meters * meters;
  DEF km3            = kilometers * kilometers * kilometers;
  DEF m3_per_s       = (meters * meters * meters) / seconds;
  DEF m3_per_mol     = (meters * meters * meters) / moles;
  DEF m3_per_s2      = (meters * meters * meters) / (seconds * seconds);
  DEF m3_per_kg_per_s2 = (meters * meters * meters) / kilograms / (seconds * seconds);
  DEF kg_per_m3      = kilograms / (meters * meters * meters);
  // velocity in...
  DEF m_per_s        = meters / seconds;
  DEF m_per_h        = meters / hours;
  // acceleration in...
  DEF m_per_s2       = meters / (seconds * seconds);
  // jerk in...
  DEF m_per_s3       = meters / (seconds * seconds * seconds);
  // force in...
  DEF newtons        = unit<force>();
  DEF newtonmeters   = newtons * meters;
  DEF newtonseconds  = newtons * seconds;
  DEF newtons_per_A2 = newtons / (amperes * amperes);
  // energy in...
  DEF joules         = kilograms * (meters * meters) / (seconds * seconds);
  DEF jouleseconds   = joules * seconds;
  DEF joules_per_s   = joules / seconds;
  DEF joules_per_K   = joules / kelvins;
  DEF joules_per_s_per_kg = joules / seconds / kilograms;
  DEF joules_per_kg_per_K = joules / kilograms / kelvins;
  DEF joules_per_mol = unit<energy_per_mol>();
  DEF joules_per_K_per_mol = joules / kelvins / moles;
  // pressure in...
  DEF pascals        = kilograms / meters / (seconds * seconds);
  // absorbed dose in...
  DEF grays          = joules / kilograms;
  DEF sieverts       = joules / kilograms;

  DEF watts          = unit<power>();
  DEF wattmeters2    = watts * meters * meters;
  DEF watts_per_m2   = watts / (meters * meters);

  DEF amperes_per_m  = amperes / meters;
  DEF amperes_per_m2 = amperes / (meters * meters);
  DEF ampere_hours   = amperes * hours;

  DEF coulombs       = unit<charge>();
  DEF coulombs_per_mol = coulombs / moles;

  DEF volts          = unit<potential>();
  DEF farads         = coulombs / volts;
  DEF hertz_per_volt = hertz / volts;
  DEF farads_per_m   = farads / meters;
  DEF ohms           = volts / amperes;
  DEF ohm_meters     = ohms * meters;
  DEF siemens        = amperes / volts;
  DEF siemens_per_m  = siemens / meters;
  DEF henrys         = volts * seconds / amperes;
  DEF webers         = volts * seconds;
  DEF teslas         = kilograms / (amperes * seconds * seconds);
  DEF joules_per_tesla = joules / teslas;

  DEF steradians     = unit<internal::dimensionless>();
  DEF lumens         = candelas * steradians;
  DEF lumenseconds   = lumens * seconds;
  DEF lumens_per_W   = lumens / watts;
  DEF lux            = lumens / (meters * meters);

  DEF kg_per_mol     = kilograms / moles;
  DEF mols_per_m3    = moles / (meters * meters * meters);
  DEF mols_per_kg    = moles / kilograms;
  DEF mols_per_s     = moles / seconds;
  DEF per_mol        = unit<per_substance>();

  DEF kg_per_W       = kilograms / watts;

  // Imperial Units
  // --------------
  DEF pounds         = unit<mass, 45359237,100000000>();
  DEF ounces         = unit<mass, 45359237,1600000000>();
  DEF feet           = unit<length, 3048,10000>();
  DEF nautical_miles = unit<length, 1852>();
  DEF inches         = unit<length, 254,10000>();
  DEF statute_miles  = unit<length, 1609344,1000>();
  DEF fahrenheit     = internal::unit<internal::temperature_dim, internal::tag_fahrenheit>();
  DEF miles_per_h    = statute_miles / hours;
  DEF knots          = nautical_miles / hours;

  // Units of Information
  // --------------------
  DEF bits           = unit<data_size>();
  DEF bits_per_s     = bits / seconds;
  DEF bits_per_m2    = bits / (meters * meters);
  DEF bits_per_m3    = bits / (meters * meters * meters);
  DEF bytes          = unit<data_size, 8>();
  DEF bytes_per_s    = bytes / seconds;
  DEF bytes_per_cm2  = bytes / (centimeters * centimeters);
  DEF bytes_per_cm3  = bytes / (centimeters * centimeters * centimeters);

  // Various Units
  // -------------
  DEF radians        = unit<angle>();
  DEF celsius        = internal::unit<internal::temperature_dim, internal::tag_celsius>();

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
  [[nodiscard]] inline angle sqrt(angle a) { return radians(std::sqrtl(radians(a))); }

  /// @brief Raise any number <x> to power of 3 (x³ or x*x*x).
  template <typename T>
  [[nodiscard]] inline constexpr auto cube(T x) { return x * x * x; }

  /// @brief Calculates sine, cosine, or tangens of an angle.
  [[nodiscard]] inline dimensionless sin(angle a) { return std::sinl(radians(a)); }
  [[nodiscard]] inline dimensionless cos(angle a) { return std::cosl(radians(a)); }
  [[nodiscard]] inline dimensionless tan(angle a) { return std::tanl(radians(a)); }

  /// @brief Calculates inverse sine, cosine, or tangens to an angle.
  [[nodiscard]] inline angle arcsin(dimensionless a) { return radians(std::asinl(a)); }
  [[nodiscard]] inline angle arccos(dimensionless a) { return radians(std::acosl(a)); }
  [[nodiscard]] inline angle arctan(dimensionless a) { return radians(std::atanl(a)); }

  /// @brief Calculates sin²x, cos²x, or tan²x of an angle.
  [[nodiscard]] inline angle sin2(angle x) { return radians(0.5 * (1. - std::cosl(2. * radians(x)))); }
  [[nodiscard]] inline angle cos2(angle x) { return radians(0.5 * (1. + std::cosl(2. * radians(x)))); }
  [[nodiscard]] inline angle tan2(angle x) { return radians(std::tanl(radians(x)) * std::tanl(radians(x))); }

  /// @brief Calculates the atangens of two angles/length/speed.
  [[nodiscard]] inline angle arctan2(angle y, angle x) { return radians(std::atan2l(radians(y), radians(x))); }
  [[nodiscard]] inline angle arctan2(length y, length x) { return radians(std::atan2(meters(y), meters(x))); }
  [[nodiscard]] inline angle arctan2(velocity y, velocity x) { return radians(std::atan2(m_per_s(y), m_per_s(x))); }
  [[nodiscard]] inline angle arctan2(dimensionless y, dimensionless x) { return radians(std::atan2(y, x)); }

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

#undef DEF
