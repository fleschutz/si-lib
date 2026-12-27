/// @file     <si/constants.h>
/// @brief    Defines 70+ type-safe constants, e.g. si::constant::c
/// @details  Topics are: Defined/Universal/Electromagnetic/Atomic & Nuclear/Physico-chemical/Physical/Mathematical/Astronomical/Various Constants, and References.

#pragma once
#include <si/units.h>
#define DEF(_name, _number, _unit) inline constexpr auto _name = _unit(_number)

namespace si { namespace constant {                             // singular for better code readability

  // Defined Constants [1]
  // -----------------
  DEF(caesium_frequency,     9'192'631'770, hertz);             // the unperturbed ground state hyperfine transition frequency of the ceesium-133 atom
  DEF(speed_of_light,        299'792'458.0, m_per_s);           // the speed of light in vacuum (symbol: c)
  DEF(c,                     299'792'458.0, m_per_s);           // the speed of light in vacuum (symbol: c)
  DEF(h,                  6.626'070'15e-34, jouleseconds);      // Planck constant (symbol: h)
  DEF(e,                 1.602'176'634e-19, coulombs);          // the elementary charge (symbol: e)
  DEF(k_B,                   1.380'649e-23, joules_per_K);      // Boltzmann constant (symbol: k)
  DEF(N_A,                   6.02214076e23, per_mol);           // Avogadro constant (symbol: N_A)
  DEF(K_cd,                            683, lumens_per_W);      // the luminous efficacy of monochromatic radiation of frequency 540 THz
  DEF(g_n,                        9.806'65, m_per_s2);          // standard acceleration of gravity (symbol: g_n)
  DEF(atm,                         101'325, pascals);           // standard atmosphere
  DEF(ssp,                         100'000, pascals);           // standard-state pressure

  // Universal Constants [1]
  // -------------------
  DEF(G,                       6.67430e-11, m3_per_kg_per_s2);  // Newtonian constant of gravitation (symbol: G)
  DEF(Z_0,                 376.730'313'412, ohms);              // characteristic impedance of vacuum (symbol: Z0)
  DEF(epsilon_0,        8.854'187'8188e-12, farads_per_m);      // vacuum electric permittivity (symbol: ε0)
  DEF(l_P,                    1.616255e-35, meters);            // Planck length
  DEF(m_P,                     2.176434e-8, kilograms);         // Planck mass
  DEF(T_P,                     1.416784e32, kelvins);           // Planck temperature
  DEF(t_P,                    5.391247e-44, seconds);           // Planck time
  DEF(h_bar,             1.054'571'817e-34, jouleseconds);      // reduced Planck constant
  DEF(mu_0,            1.256'637'061'27e-6, newtons_per_A2);    // vacuum magnetic permeability

  // Electromagnetic Constants [1]
  // -------------------------
  DEF(G_0,                7.748'091'729e-5, siemens);           // conductance quantum
  DEF(G_0_inv,                 12906.40372, ohms);              // inverse conductance quantum
  DEF(K_J,                 483'597.848'4e9, hertz_per_volt);    // Josephson constant
  DEF(mu_B,             9.274'010'0657e-24, joules_per_tesla);  // Bohr magneton (symbol: µB)
  DEF(mu_N,             5.050'783'7393e-27, joules_per_tesla);  // nuclear magneton (symbol: μ_N)
  DEF(Phi_0,               2.067833848e-15, webers);            // magnetic flux quantum (symbol: Φ_0)
  DEF(R_K,                   25'812.807'45, ohms);              // von Klitzing constant
  DEF(R_Km90,                    25812.807, ohms);              // conventional value of von Klitzing constant

  // Physico-chemical Constants [1]
  // --------------------------
  DEF(R,                     8.314'462'618, joules_per_K_per_mol); // molar gas constant
  DEF(R_dry_air,              287.050'0676, joules_per_kg_per_K); // specific gas constant for dry air
  DEF(b,                    2.897771955e-3, meter_kelvins);     // Wien wavelength displacement law constant
  DEF(c_1,                 3.741771852e-16, wattmeters2);       // first radiation constant
  DEF(c_1L,                1.191042972e-16, watts_per_m2);      // first radiation constant for spectral radiance
  DEF(F,                     96'485.332'12, coulombs_per_mol);  // Faraday constant
  DEF(m_u,          1.660'539'068'9252e-27, kilograms);         // atomic mass constant
  DEF(M_u,             1.000'000'001'05e-3, kg_per_mol);        // molar mass constant
  DEF(S_0_by_R,             -1.15170753706, dimensionless);     // Sackur–Tetrode constant
  DEF(V_m,                22.710'954'64e-3, m3_per_mol);        // molar volume of ideal gas (273.15K, 100kPa)

  // Atomic & Nuclear Constants [1]
  // --------------------------
  DEF(a_0,            5.291'772'105'44e-11, meters);            // Bohr radius
  DEF(alpha,                  7.2973525e-3, dimensionless);     // fine-structure constant
  DEF(alpha_inv,           137.035'999'177, dimensionless);     // inverse fine-structure constant
  DEF(E_h,                4.3597447222e-18, joules);            // Hartree energy
  DEF(g_e,               -2.00231930436256, dimensionless);     // electron g-factor
  DEF(m_e,              9.109'383'7139e-31, kilograms);         // electron mass
  DEF(m_d,              3.343'583'7768e-27, kilograms);         // deuteron mass
  DEF(m_h,              5.006'412'7862e-27, kilograms);         // helion mass
  DEF(m_mu,              1.883'531'627e-28, kilograms);         // muon mass
  DEF(m_n,            1.674'927'500'56e-27, kilograms);         // neutron mass
  DEF(m_p,            1.672'621'925'95e-27, kilograms);         // proton mass
  DEF(m_tau,                  3.167'54e-27, kilograms);         // tau mass
  DEF(m_t,              5.007'356'7512e-27, kilograms);         // triton mass
  DEF(r_e,              2.817'940'3205e-15, meters);            // classical electron radius
  DEF(sin2Theta_W,                 0.22290, dimensionless);     // weak mixing angle
  DEF(sigma_e,               6.6524587e-29, meters2);           // Thomson cross section (symbol: σ_e)

  // Mathematical Constants [2]
  // ----------------------
  DEF(euler,        2.71828182845904523536, dimensionless);     // Euler's number (symbol: e)
  DEF(ln_2,         0.69314718055994530941, dimensionless);     // natural logarithm of 2
  DEF(pi,           3.14159265358979323846L,radians);           // Archimedes' constant (symbol: π)
  DEF(half_pi,      1.57079632679489661923L,radians);           // π / 2
  DEF(quarter_pi,   0.78539816339744830961L,radians);           // π / 4
  DEF(phi,          1.61803398874989484820, dimensionless);     // The golden ratio (symbol: φ)
  DEF(sqrt_2,       1.41421356237309504880, dimensionless);     // Pythagoras' constant (square root of 2)
  DEF(sqrt_3,       1.73205080756887729352, dimensionless);     // Theodorus's constant (square root of 3)
  DEF(sqrt_5,       2.23606797749978969640, dimensionless);     // square root of 5
  DEF(tau,          6.28318530717958647692L,radians);           // The full circle constant (symbol: τ)

  // Astronomical Constants [3]
  // ----------------------
  DEF(AU,                  149'597'870'700, meters);            // one astronomical unit (symbol: au, IAU 2009)
  DEF(parsec,       30'856'775'814'913'673, meters);            // one Parsec (symbol: pc, IAU 2015)
  DEF(lightyear,     9'460'730'472'580'800, meters);            // one light-year (symbol: ly, IAU 2009)
  DEF(H0,                           70'100, m_per_s);           // per megaparsec, Hubble constant (symbol: H0)
  DEF(Lsun,                       3.828e26, watts);             // Solar luminosity, IAU nominal value (symbol: L☉)
  DEF(F1AU,                         1366.1, watts_per_m2);      // total solar irradiance at 1 AU (solar constant)

  // Various Constants [4]
  // -----------------
  DEF(T0,                                0, kelvins);           // absolute zero (0K, the lowest possible temperature)
  DEF(speed_of_sound,                  343, m_per_s);           // speed of sound in dry air at 20°C (68°F)
  DEF(speed_of_sound_in_fresh_water,  1481, m_per_s);           // at 20°C (68°F)
  DEF(speed_of_sound_in_iron,         5120, m_per_s);
  DEF(speed_of_sound_in_diamonds,   12'000, m_per_s);
 
  // References
  // ---------- 
  // 1. https://codata.org (CODATA 2022)
  // 2. https://en.wikipedia.org/wiki/Mathematical_constant 
  // 3. https://en.wikipedia.org/wiki/Astronomical_constant
  // 4. https://en.wikipedia.org/wiki/Speed_of_sound

} } // end of namespaces

#undef DEF
