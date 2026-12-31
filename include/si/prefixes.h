/// @file     <si/prefixes.h>
/// @brief    Defines the 24 SI prefixes, e.g. si::kilo

#pragma once
#include <si/units.h>
#define DEF inline constexpr dimensionless

namespace si {

  //  NAME     VALUE   SYMBOL
  //  ----     -----   ------
  DEF quetta = 1e30;   // Q
  DEF ronna  = 1e27;   // R
  DEF yotta  = 1e24;   // Y
  DEF zetta  = 1e21;   // Z
  DEF exa    = 1e18;   // E
  DEF peta   = 1e15;   // P
  DEF tera   = 1e12;   // T
  DEF giga   = 1e9;    // G
  DEF mega   = 1e6;    // M
  DEF kilo   = 1e3;    // k
  DEF hecto  = 1e2;    // h
  DEF deca   = 1e1;    // da

  DEF deci   = 1e-1;   // d
  DEF centi  = 1e-2;   // c
  DEF milli  = 1e-3;   // m
  DEF micro  = 1e-6;   // µ
  DEF nano   = 1e-9;   // n
  DEF pico   = 1e-12;  // p
  DEF femto  = 1e-15;  // f
  DEF atto   = 1e-18;  // a
  DEF zepto  = 1e-21;  // z
  DEF yocto  = 1e-24;  // y
  DEF ronto  = 1e-27;  // r
  DEF quecto = 1e-30;  // q

  // References
  // ----------
  // 1. https://en.wikipedia.org/wiki/Metric_prefix (as of 2026)

} // end of namespace

#undef DEF
