/// @file     <si/prefixes.h>
/// @brief    Defines the 24 SI prefixes, e.g. si::kilo
/// @details  Source: https://en.wikipedia.org/wiki/Metric_prefix as of 2026

#pragma once
#include <si/units.h>

namespace si {
  //                             NAME     VALUE     SYMBOL
  //                             ----     -----     ------
  inline constexpr dimensionless quetta = 1e30;  // Q
  inline constexpr dimensionless ronna  = 1e27;  // R
  inline constexpr dimensionless yotta  = 1e24;  // Y
  inline constexpr dimensionless zetta  = 1e21;  // Z
  inline constexpr dimensionless exa    = 1e18;  // E
  inline constexpr dimensionless peta   = 1e15;  // P
  inline constexpr dimensionless tera   = 1e12;  // T
  inline constexpr dimensionless giga   = 1e9;   // G
  inline constexpr dimensionless mega   = 1e6;   // M
  inline constexpr dimensionless kilo   = 1e3;   // k
  inline constexpr dimensionless hecto  = 1e2;   // h
  inline constexpr dimensionless deca   = 1e1;   // da

  inline constexpr dimensionless deci   = 1e-1;  // d
  inline constexpr dimensionless centi  = 1e-2;  // c
  inline constexpr dimensionless milli  = 1e-3;  // m
  inline constexpr dimensionless micro  = 1e-6;  // µ
  inline constexpr dimensionless nano   = 1e-9;  // n
  inline constexpr dimensionless pico   = 1e-12; // p
  inline constexpr dimensionless femto  = 1e-15; // f
  inline constexpr dimensionless atto   = 1e-18; // a
  inline constexpr dimensionless zepto  = 1e-21; // z
  inline constexpr dimensionless yocto  = 1e-24; // y
  inline constexpr dimensionless ronto  = 1e-27; // r
  inline constexpr dimensionless quecto = 1e-30; // q

} // end of namespace
