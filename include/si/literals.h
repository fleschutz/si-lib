/// @file     <si/literals.h>
/// @brief    Defines 300+ user-defined literals, e.g. si::24_h
/// @details  Topics are: SI Base/SI Derived/Imperial/Astronomical Units, Units of Information, Various, and References.
///           Note that user-defined literals are supported since C++11.

#pragma once
#include <si/units.h>
#define DEF(_literal, _factor, _unit)                                                                                \
  constexpr auto operator""##_literal(long double n) { return _unit(static_cast<SIdouble>(n * _factor ## L)); }      \
  constexpr auto operator""##_literal(unsigned long long n) { return _unit(static_cast<SIdouble>(n * _factor ## L)); }

namespace si {

  // SI Base Units [1]
  // ------------- 

  // SYMBOL FACTOR  BASE UNIT             EXAMPLE (sorting: big to small quantity)
  // -----------------------------------------------------------------------------
  // length in...
  DEF(_Ym,    1e24, meters);              // 1_Ym (yottameter)
  DEF(_Zm,    1e21, meters);              // 1_Zm (zettameter)
  DEF(_Em,    1e18, meters);              // 1_Em (exameter)
  DEF(_Pm,    1e15, meters);              // 1_Pm (petameter)
  DEF(_Tm,    1e12, meters);              // 1_Tm (terameter)
  DEF(_Gm,     1e9, meters);              // 1_Gm (gigameter)
  DEF(_Mm,     1e6, meters);              // 1_Mm (megameter)
  DEF(_km,     1e3, meters);              // 1_km (kilometer)
  DEF( _m,       1, meters);              // 1_m  (meter)
  DEF(_dm,    1e-1, meters);              // 1_dm (decimeter)
  DEF(_cm,    1e-2, meters);              // 1_cm (centimeter)
  DEF(_mm,    1e-3, meters);              // 1_mm (millimeter)
  DEF(_um,    1e-6, meters);              // 1_um (micrometer)
  DEF(_nm,    1e-9, meters);              // 1_nm (nanometer)
  DEF(_pm,   1e-12, meters);              // 1_pm (picometer)
  DEF(_fm,   1e-15, meters);              // 1_fm (femtometer)
  // time in...
  DEF(_Gyr, 1e9 * 3.15576e7, seconds);    // 1_Gyr (gigayear)
  DEF(_Myr, 1e6 * 3.15576e7, seconds);    // 1_Myr (megayear)
  DEF(_kyr, 1e3 * 3.15576e7, seconds);    // 1_kyr (kiloyear)
  DEF(_w,  604'800, seconds);             // 1_w   (Earth week)
  DEF(_d,    86400, seconds);             // 1_d   (Earth day)
  DEF(_days, 86400, seconds);             // 2_days(Earth days)
  DEF(_h,     3600, seconds);             // 1_h   (hour)
  DEF(_min,     60, seconds);             // 1_min (minute)
  DEF( _s,       1, seconds);             // 1_s   (second)
  DEF(_ms,    1e-3, seconds);             // 1_ms  (millisecond)
  DEF(_us,    1e-6, seconds);             // 1_us  (microsecond)
  DEF(_ns,    1e-9, seconds);             // 1_ns  (nanosecond)
  DEF(_ps,   1e-12, seconds);             // 1_ps  (picosecond)
  DEF(_fs,   1e-15, seconds);             // 1_fs  (femtosecond)
  // mass in...
  DEF(_Et,    1e21, kilograms);           // 1_Et (metric exaton)
  DEF(_Pt,    1e18, kilograms);           // 1_Pt (metric petaton)
  DEF(_Tt,    1e15, kilograms);           // 1_Tt (metric teraton)
  DEF(_Gt,    1e12, kilograms);           // 1_Gt (metric gigaton)
  DEF(_Mt,     1e9, kilograms);           // 1_Mt (metric megaton)
  DEF(_kt,     1e6, kilograms);           // 1_kt (metric kiloton)
  DEF( _t,     1e3, kilograms);           // 1_t  (metric ton)
  DEF(_kg,       1, kilograms);           // 1_kg (kilogram)
  DEF( _g,    1e-3, kilograms);           // 1_g  (gram)
  DEF(_mg,    1e-6, kilograms);           // 1_mg (milligram)
  DEF(_ug,    1e-9, kilograms);           // 1_ug (microgram)
  DEF(_ng,   1e-12, kilograms);           // 1_ng (nanogram)
  DEF(_pg,   1e-15, kilograms);           // 1_pg (picogram)
  // thermodynamic temperature in...
  DEF(_TK,    1e12, kelvins);             // 1_TK (terakelvin)
  DEF(_GK,     1e9, kelvins);             // 1_GK (gigakelvin)
  DEF(_MK,     1e6, kelvins);             // 1_MK (megakelvin)
  DEF(_kK,     1e3, kelvins);             // 1_kK (kilokelvin)
  DEF( _K,       1, kelvins);             // 1_K  (kelvin)
  DEF(_mK,    1e-3, kelvins);             // 1_mK (millikelvin)
  DEF(_uK,    1e-6, kelvins);             // 1_uK (microkelvin)
  DEF(_nK,    1e-9, kelvins);             // 1_nK (nanokelvin)
  // electric current in...
  DEF(_TA,    1e12, amperes);             // 1_TA  (teraampere)
  DEF(_GA,     1e9, amperes);             // 1_GA  (gigaampere)
  DEF(_MA,     1e6, amperes);             // 1_MA  (megaampere)
  DEF(_kA,     1e3, amperes);             // 1_kA  (kiloampere)
  DEF( _A,       1, amperes);             // 1_A   (ampere)
  DEF(_mA,    1e-3, amperes);             // 1_mA  (milliampere)
  DEF(_uA,    1e-6, amperes);             // 1_uA  (microampere)
  DEF(_nA,    1e-9, amperes);             // 1_nA  (nanoampere)
  DEF(_pA,   1e-12, amperes);             // 1_pA  (picoampere)
  // amount of substance in...
  DEF(_Gmol,   1e9, moles);               // 1_Gmol (gigamole)
  DEF(_Mmol,   1e6, moles);               // 1_Mmol (megamole)
  DEF(_kmol,   1e3, moles);               // 1_kmol (kilomole)
  DEF( _mol,     1, moles);               // 1_mol  (mole)
  DEF(_mmol,  1e-3, moles);               // 1_mmol (millimole)
  DEF(_umol,  1e-6, moles);               // 1_umol (micromole)
  DEF(_nmol,  1e-9, moles);               // 1_nmol (nanomole)
  DEF(_pmol, 1e-12, moles);               // 1_pmol (picomole)
  DEF(_fmol, 1e-15, moles);               // 1_fmol (femtomole)
  // luminous intensity in...
  DEF(_kcd,    1e3, candelas);            // 1_kcd (kilocandela)
  DEF( _cd,      1, candelas);            // 1_cd  (candela)

  // SI Derived Units [1]
  // ----------------
  // area in...
  DEF(_km2,    1e6, meters2);             // 1_km2 (square kilometer)
  DEF(_hm2,    1e4, meters2);             // 1_hm2 (hectare)
  DEF( _m2,      1, meters2);             // 1_m2  (square meter)
  DEF(_cm2,   1e-4, meters2);             // 1_cm2 (square centimeter)
  DEF(_mm2,   1e-6, meters2);             // 1_mm2 (square millimeter)
  DEF(_um2,  1e-12, meters2);             // 1_um2 (square micrometer)
  // per area in...
  DEF(_per_km2,1e-6, per_m2);             // 1_per_km2 (per square kilometer)
  DEF(_per_hm2,1e-4, per_m2);             // 1_per_hm2 (per hectare)
  DEF(_per_m2,    1, per_m2);             // 1_per_m2  (per square meter)
  DEF(_per_cm2, 1e4, per_m2);             // 1_per_cm2 (per square centimeter)
  DEF(_per_mm2, 1e6, per_m2);             // 1_per_mm2 (per square millimeter)
  DEF(_per_μm2,1e12, per_m2);             // 1_per μm2 (per square micrometer)
  // surface flow in...
  DEF(_m2_per_s, 1, m2_per_s);            // 1_m2/s (square meter per second)
  // volume in cubic meter...
  DEF(_km3,    1e9, meters3);             // 1_km3 (cubic kilometer)
  DEF( _m3,      1, meters3);             // 1_m3  (cubic meter)
  DEF(_dm3,   1e-3, meters3);             // 1_dm3 (cubic decimeter)
  DEF(_cm3,   1e-6, meters3);             // 1_cm3 (cubic centimeter, aka ccm)
  DEF(_mm3,   1e-9, meters3);             // 1_mm3 (cubic millimeter)
  DEF(_um3,  1e-18, meters3);             // 1_um3 (cubic micrometer)
  // volume in liter...
  DEF(_Ml,     1e3, meters3);             // 1_Ml (megaliter)
  DEF(_kl,       1, meters3);             // 1_kl (kiloliter)
  DEF(_hl,     0.1, meters3);             // 1_hl (hectoliter)
  DEF( _l,    1e-3, meters3);             // 1_l  (liter)
  DEF(_ml,    1e-6, meters3);             // 1_ml (milliliter)
  DEF(_ul,    1e-9, meters3);             // 1_ul (microliter)
  DEF(_nl,   1e-12, meters3);             // 1_nl (nanoliter)
  DEF(_pl,   1e-15, meters3);             // 1_pl (picoliter)
  // volumetric flow in...
  DEF(_m3_per_s, 1, m3_per_s);            // 1_m3_per_s (cubic meter per second)
  DEF(_l_per_min,1.0/60000.0, m3_per_s);  // 1_l_per_min (liter per minute)
  DEF(_l_per_s, 1e-3, m3_per_s);          // 1_l_per_s (liter per second)
  // velocity in...
  DEF(_km_per_s, 1e3, m_per_s);           // 1_km_per_s (km/s)
  DEF(_m_per_s,  1, m_per_s);             // 1_m_per_s  (m/s)
  DEF(_mm_per_s, 1e-3, m_per_s);          // 1_mm_per_s (mm/s)
  DEF(_km_per_h, 1e3, m_per_h);           // 1_km_per_h (km/h)
  DEF(_m_per_h,  1, m_per_h);             // 1_m_per_h  (m/h)
  DEF(_mm_per_h, 1e-3, m_per_h);          // 1_mm_per_h (mm/h)
  // acceleration in...
  DEF(_km_per_s2,1e3, m_per_s2);          // 1_km_per_s2 (km/s²)
  DEF(_m_per_s2, 1, m_per_s2);            // 1_m_per_s2  (m/s²)
  DEF(_mm_per_s2,1e-3, m_per_s2);         // 1_mm_per_s2 (mm/s²)
  // frequency in...
  DEF(_EHz,   1e18, hertz);               // 1_EHz (exahertz)
  DEF(_PHz,   1e15, hertz);               // 1_PHz (petahertz)
  DEF(_THz,   1e12, hertz);               // 1_THz (terahertz)
  DEF(_GHz,    1e9, hertz);               // 1_GHz (gigahertz)
  DEF(_MHz,    1e6, hertz);               // 1_MHz (megahertz)
  DEF(_kHz,    1e3, hertz);               // 1_kHz (kilohertz)
  DEF( _Hz,      1, hertz);               // 1_Hz  (hertz)
  DEF(_mHz,   1e-3, hertz);               // 1_mHz (millihertz)
  DEF(_uHz,   1e-6, hertz);               // 1_uHz (microhertz)
  DEF(_nHz,   1e-9, hertz);               // 1_nHz (nanohertz)
  // radioactive activity in...
  DEF(_TBq,   1e12, hertz);               // 1_TBq (terabecquerel)
  DEF(_GBq,    1e9, hertz);               // 1_GBq (gigabecquerel)
  DEF(_MBq,    1e6, hertz);               // 1_MBq (megabecquerel)
  DEF(_kBq,    1e3, hertz);               // 1_kBq (kilobecquerel)
  DEF( _Bq,      1, hertz);               // 1_Bq  (becquerel)
  // absorbed dose in...
  DEF( _Gy,      1, grays);               // 1_Gy  (gray)
  DEF(_mGy,   1e-3, grays);               // 1_mGy (milligray)
  DEF(_uGy,   1e-6, grays);               // 1_uGy (microgray)
  // equivalent dose and effective dose in...
  DEF( _Sv,      1, sieverts);            // 1_Sv  (sievert)
  DEF(_mSv,   1e-3, sieverts);            // 1_mSv (millisievert)
  DEF(_uSv,   1e-6, sieverts);            // 1_uSv (microsievert)
  // mass per area in...
  DEF(_t_per_m2, 1e3, kg_per_m2);         // 1_t_per_m2  (t/m²)
  DEF(_kg_per_m2,  1, kg_per_m2);         // 1_kg_per_m2 (kg/m²)
  DEF(_g_per_m2,1e-3, kg_per_m2);         // 1_g_per_m2  (g/m²)
  DEF(_mg_per_m2,1e-6,kg_per_m2);         // 1_mg_per_m2 (mg/m²)
  // density in...
  DEF(_kg_per_cm3,1e6,kg_per_m3);         // 1_kg_per_cm3 (kg/cm³)
  DEF(_t_per_m3, 1e3, kg_per_m3);         // 1_t_per_m3   (t/m³)
  DEF(_g_per_cm3,1e3, kg_per_m3);         // 1_g_per_cm3  (g/cm³)
  DEF(_kg_per_m3,  1, kg_per_m3);         // 1_kg_per_m3  (kg/m³)
  DEF(_g_per_m3,1e-3, kg_per_m3);         // 1_g_per_m3   (g/m³)
  DEF(_mg_per_m3,1e-6, kg_per_m3);        // 1_mg_per_m3  (mg/m³)
  // electric potential in...
  DEF(_TV,    1e12, volts);               // 1_TV (teravolt)
  DEF(_GV,     1e9, volts);               // 1_GV (gigavolt)
  DEF(_MV,     1e6, volts);               // 1_MV (megavolt)
  DEF(_kV,     1e3, volts);               // 1_kV (kilovolt)
  DEF( _V,       1, volts);               // 1_V 
  DEF(_mV,    1e-3, volts);               // 1_mV (millivolt)
  DEF(_uV,    1e-6, volts);               // 1_uV (microvolt)
  DEF(_nV,    1e-9, volts);               // 1_nV (nanovolt)
  DEF(_pV,   1e-12, volts);               // 1_pV (picovolt)
  // electric resistance in...
  DEF(_GOhm,   1e9, ohms);                // 1_GOhm (gigaohm)
  DEF(_MOhm,   1e6, ohms);                // 1_MOhm (megaohm)
  DEF(_kOhm,   1e3, ohms);                // 1_kOhm (kiloohm)
  DEF( _Ohm,     1, ohms);                // 1_Ohm
  DEF(_mOhm,  1e-3, ohms);                // 1_mOhm (milliohm)
  DEF(_uOhm,  1e-6, ohms);                // 1_uOhm (microohm)
  // electric resistance meter in...
  DEF(_Ohm_m,    1, ohm_meters);          // 1_Ohm_m (ohm meter)
  // electric conductance in...
  DEF(_GS,     1e9, siemens);             // 1_GS (gigasiemens)
  DEF(_MS,     1e6, siemens);             // 1_MS (megasiemens)
  DEF(_kS,     1e3, siemens);             // 1_kS (kilosiemens)
  DEF( _S,       1, siemens);             // 1_S  (siemens)
  DEF(_mS,    1e-3, siemens);             // 1_mS (millisiemens)
  DEF(_uS,    1e-6, siemens);             // 1_uS (microsiemens)
  DEF(_nS,    1e-9, siemens);             // 1_nS (nanosiemens)
  // electric conductivity in...
  DEF(_MS_per_m,1e6, siemens_per_m);      // 1_MS_per_m (MS/m, megasiemens per meter)
  DEF(_kS_per_m,1e3, siemens_per_m);      // 1_kS_per_m (kS/m, kilosiemens per meter)
  DEF( _S_per_m,  1, siemens_per_m);      // 1_S_per_m  (S/m, siemens per meter)
  // electric charge in coulombs in...
  DEF(_GC,     1e9, coulombs);            // 1_GC (gigaoulomb)
  DEF(_MC,     1e6, coulombs);            // 1_MC (megaoulomb)
  DEF(_kC,     1e3, coulombs);            // 1_kC (kilocoulomb)
  DEF( _C,       1, coulombs);            // 1_C  (coulomb)
  DEF(_mC,    1e-3, coulombs);            // 1_mC (millicoulomb)
  DEF(_uC,    1e-6, coulombs);            // 1_uC (microcoulomb)
  DEF(_nC,    1e-9, coulombs);            // 1_nC (nanocoulomb)
  DEF(_pC,   1e-12, coulombs);            // 1_pC (picocoulomb)
  // electric charge in ampere-hours in...
  DEF(_PAh,   1e15, ampere_hours);        // 1_PAh (petaampere-hours)
  DEF(_TAh,   1e12, ampere_hours);        // 1_TAh (teraampere-hours)
  DEF(_GAh,    1e9, ampere_hours);        // 1_GAh (gigaampere-hours)
  DEF(_MAh,    1e6, ampere_hours);        // 1_MAh (megaampere-hours)
  DEF(_kAh,    1e3, ampere_hours);        // 1_kAh (kiloampere-hours)
  DEF( _Ah,      1, ampere_hours);        // 1_Ah  (ampere-hours)
  DEF(_mAh,   1e-3, ampere_hours);        // 1_mAh (milliampere-hours)
  DEF(_uAh,   1e-6, ampere_hours);        // 1_uAh (microampere-hours)
  DEF(_nAh,   1e-9, ampere_hours);        // 1_nAh (nanoampere-hours)
  DEF(_pAh,  1e-12, ampere_hours);        // 1_pAh (picoampere-hours)
  // electric capacitance in...
  DEF( _F,       1, farads);              // 1_F  (farad)
  DEF(_mF,    1e-3, farads);              // 1_mF (millifarad)
  DEF(_uF,    1e-6, farads);              // 1_uF (microfarad)
  DEF(_nF,    1e-9, farads);              // 1_nF (nanofarad)
  DEF(_pF,   1e-12, farads);              // 1_pF (picofarad)
  // electric inductance in...
  DEF( _H,       1, henrys);              // 1_H   (henry)
  DEF(_mH,    1e-3, henrys);              // 1_mH  (millihenry)
  DEF(_uH,    1e-6, henrys);              // 1_uH  (microhenry)
  DEF(_nH,    1e-9, henrys);              // 1_nH  (nanohenry)
  DEF(_pH,   1e-12, henrys);              // 1_pH  (picohenry)
  // magnetic flux in...
  DEF(_Wb,       1, webers);              // 1_Wb  (weber)
  // magnetic field in...
  DEF(_kT,     1e3, teslas);              // 1_kT  (kilotesla)
  DEF( _T,       1, teslas);              // 1_T   (tesla)
  DEF(_mT,    1e-3, teslas);              // 1_mT  (millitesla)
  DEF(_uT,    1e-6, teslas);              // 1_uT  (microtesla)
  DEF(_nT,    1e-9, teslas);              // 1_nT  (nanotesla)
  DEF(_pT,   1e-12, teslas);              // 1_pT  (picotesla)
  // energy in joules...
  DEF(_PJ,    1e15, joules);              // 1_PJ  (petajoule)
  DEF(_TJ,    1e12, joules);              // 1_TJ  (terajoule)
  DEF(_GJ,     1e9, joules);              // 1_GJ  (gigajoule)
  DEF(_MJ,     1e6, joules);              // 1_MJ  (megajoule)
  DEF(_kJ,     1e3, joules);              // 1_kJ  (kilojoule)
  DEF( _J,       1, joules);              // 1_J   (joule)
  DEF(_mJ,    1e-3, joules);              // 1_mJ  (millijoule)
  DEF(_kJ_per_mol,1e3,joules_per_mol);    // 1_kJ_per_mol (kJ/mol)
  // energy in thermochemical calories...
  DEF(_Gcal,4184e6, joules);              // 1_Gcal (gigacalorie)
  DEF(_Mcal,4184e3, joules);              // 1_Mcal (megacalorie)
  DEF(_kcal,  4184, joules);              // 1_kcal (kilocalorie)
  DEF( _cal, 4.184, joules);              // 1_cal  (calorie)
  // energy in watt-hours...
  DEF(_PWh, 3.6e18, joules);              // 1_PWh (petawatt-hour)
  DEF(_TWh, 3.6e15, joules);              // 1_TWh (terawatt-hour)
  DEF(_GWh, 3.6e12, joules);              // 1_GWh (gigawatt-hour)
  DEF(_MWh,  3.6e9, joules);              // 1_MWh (megawatt-hour)
  DEF(_kWh,  3.6e6, joules);              // 1_kWh (kilowatt-hour)
  DEF( _Wh,  3.6e3, joules);              // 1_Wh  (watt-hour)
  // active power in...
  DEF(_PW,    1e15, watts);               // 1_PW  (petawatt)
  DEF(_TW,    1e12, watts);               // 1_TW  (terawatt)
  DEF(_GW,     1e9, watts);               // 1_GW  (gigawatt)
  DEF(_MW,     1e6, watts);               // 1_MW  (megawatt)
  DEF(_kW,     1e3, watts);               // 1_kW  (kilowatt)
  DEF( _W,       1, watts);               // 1_W   (watt)
  DEF(_mW,    1e-3, watts);               // 1_mW  (milliwatt)
  DEF(_uW,    1e-6, watts);               // 1_uW  (microwatt)
  DEF(_nW,    1e-9, watts);               // 1_nW  (nanowatt)
  DEF(_pW,   1e-12, watts);               // 1_pW  (picowatt)
  // active power per mass in...
  DEF(_kWh_per_kg, 3.6e6, joules_per_s_per_kg); // 1_kWh_per_kg (kilowatt-hour per kilogram)
  DEF(_Wh_per_kg,  3.6e3, joules_per_s_per_kg); // 1_Wh_per_kg (watt-hour per kilogram)
  // power intensity in...
  DEF(_MW_per_m2,1e6, watts_per_m2);      // 1_MW_per_m2 (kilowatt per square meter)
  DEF(_kW_per_m2,1e3, watts_per_m2);      // 1_kW_per_m2 (kilowatt per square meter)
  DEF(_W_per_m2, 1, watts_per_m2);        // 1_W_per_m2  (watt per square meter)
  DEF(_mW_per_m2,1e-3, watts_per_m2);     // 1_mW_per_m2 (milliwatt per square meter)
  DEF(_uW_per_m2,1e-6, watts_per_m2);     // 1_uW_per_m2 (milliwatt per square meter)
  // pressure in...
  DEF(_TPa,   1e12, pascals);             // 1_TPa (terapascal) 
  DEF(_GPa,    1e9, pascals);             // 1_GPa (gigapascal) 
  DEF(_MPa,    1e6, pascals);             // 1_MPa (megapascal) 
  DEF(_kPa,    1e3, pascals);             // 1_kPa (kilopascal) 
  DEF(_hPa,    100, pascals);             // 1_hPa (hectopascal) 
  DEF( _Pa,      1, pascals);             // 1_Pa  (pascal) 
  DEF(_mPa,   1e-3, pascals);             // 1_mPa (millipascal) 
  DEF(_uPa,   1e-6, pascals);             // 1_uPa (micropascal) 
  DEF(_nPa,   1e-9, pascals);             // 1_nPa (nanopascal) 
  DEF(_pPa,  1e-12, pascals);             // 1_pPa (picopascal) 
  // force in...
  DEF(_ZN,    1e21, newtons);             // 1_ZN (zettanewton)
  DEF(_EN,    1e18, newtons);             // 1_EN (exanewton)
  DEF(_PN,    1e15, newtons);             // 1_PN (petanewton)
  DEF(_TN,    1e12, newtons);             // 1_TN (teranewton)
  DEF(_GN,     1e9, newtons);             // 1_GN (giganewton)
  DEF(_MN,     1e6, newtons);             // 1_MN (meganewton)
  DEF(_kN,     1e3, newtons);             // 1_kN (kilonewton)
  DEF( _N,       1, newtons);             // 1_N  (newton)
  DEF(_mN,    1e-3, newtons);             // 1_mN (millinewton)
  DEF(_uN,    1e-6, newtons);             // 1_uN (micronewton)
  DEF(_nN,    1e-9, newtons);             // 1_nN (nanonewton)
  DEF(_pN,   1e-12, newtons);             // 1_pN (piconewton)
  // luminous flux in...
  DEF(_lm,       1, lumens);              // 1_lm       (lumen)
  DEF(_lm_s,     1, lumenseconds);        // 1_lm_s     (lumen second)
  DEF(_lm_per_W, 1, lumens_per_W);        // 1_lm_per_W (lumen per watt)
  // luminous flux per area in...
  DEF(_klx,    1e3, lux);                 // 1_klx (kilolux)
  DEF( _lx,      1, lux);                 // 1_lx  (lux)
  DEF(_mlx,   1e-3, lux);                 // 1_mlx (millilux)
  DEF(_ulx,   1e-6, lux);                 // 1_ulx (microlux)
  DEF(_nlx,   1e-9, lux);                 // 1_nlx (nanolux)
  DEF(_plx,  1e-12, lux);                 // 1_plx (picolux)
  // catalytic activity in...
  DEF( _kat,     1, mols_per_s);          // 1_kat   (katal)
  DEF(_mkat,  1e-3, mols_per_s);          // 1_mkat  (millikatal)
  DEF(_ukat,  1e-6, mols_per_s);          // 1_mukat (microkatal)
  DEF(_nkat,  1e-9, mols_per_s);          // 1_nkat  (nanokatal)
  // angles in...
  DEF(_rad,      1, radians);             // 1_rad  (radian)
  DEF(_mrad,  1e-3, radians);             // 1_mrad (milliradians)
  DEF(_deg,0.01745329251994329576923690768489, radians); // 1_deg    (°, degree)
  DEF(_arcmin,0.00029088820866572159615394846, radians); // 1_arcmin (', arc minute)
  DEF(_arcsec,0.00000484813681109535993589914, radians); // 1_arcsec ('', arc second)
  DEF(_mil,0.00098174770424681, radians); // 1_mil (NATO)
  DEF(_grad, 0.01570796, radians);        // 1_grad (gradians)
  DEF(_tr,6.28318530717958647692,radians);// 1_tr (turn)
  // solid angles in...
  DEF(_sr,       1, steradians);          // 1_sr  (steradian)
  DEF(_msr,   1e-3, steradians);          // 1_msr (millisteradian)
  DEF(_usr,   1e-6, steradians);          // 1_usr (microsteradian)
  // other units in...
  DEF(_Nm,       1, newtonmeters);        // 1_Nm  (newtonmeter)
  DEF(_km3_per_s2,1e9, m3_per_s2);        // 1_km3_per_s2 (km³/s²)
  DEF(_kg_per_mol,1, kg_per_mol);         // 1_kg_per_mol (kg/mol)
  DEF(_kg_per_W, 1, kg_per_W);            // 1_kg_per_W (kg/W)
  DEF(_kg_per_kW,1e-3, kg_per_W);         // 1_kg_per_kW (kg/kW)

  // Imperial and US Units [2]
  // ---------------------
  // length in...
  DEF(_nmi,                         1852, meters); // 1_nmi   (nautical mile, about one arc minute)
  DEF(_mi,                     1'609.344, meters); // 1_mi    (statute mile, 1760 yd or 80 chains)
  DEF(_cable,                      185.2, meters); // 1_cable (one tenth of a nautical mile)
  DEF(_ch,                       20.1168, meters); // 1_ch    (chain)
  DEF(_yd,                        0.9144, meters); // 1_yd    (international yard, defined by the 1959 agreement)
  DEF(_ft,                        0.3048, meters); // 1_ft    (feet, 12 inches)
  DEF(_in,                        0.0254, meters); // 1_in    (inch)
  // area in...
  DEF(_mi2,                  2.589988e+6, meters2); // 1_mi2 (square mile)
  DEF(_yd2,                    0.8361274, meters2); // 1_yd2 (square yard)
  DEF(_ft2,                   0.09290304, meters2); // 1_ft2 (square feet)
  DEF(_in2,                   0.00064516, meters2); // 1_in2 (square inch)
  // volume in...
  DEF(_Imp_gal,               4.54609e-3, meters3); // 1_Imp_gal   (Imperial gallon)
  DEF(_Imp_qt,                 1.1365e-3, meters3); // 1_Imp_qt    (Imperial quart)
  DEF(_Imp_pt,                 0.5683e-3, meters3); // 1_Imp_pt    (Imperial pint)
  DEF(_Imp_cup,     0.284130642624675e-3, meters3); // 1_Imp_cup   (Imperial cup)
  DEF(_Imp_gi,         0.142065312500e-3, meters3); // 1_Imp_gi    (Imperial gill)
  DEF(_Imp_fl_oz,  0.0284130642624675e-3, meters3); // 1_Imp_fl_oz (Imperial fluid ounce)
  DEF(_US_gal,            3.785411784e-3, meters3); // 1_US_gal    (US gallon)
  DEF(_US_li_qt,          0.946352946e-3, meters3); // 1_US_qt     (US liquid quart)
  DEF(_US_li_pt,          0.473176473e-3, meters3); // 1_US_qt     (US liquid pint)
  DEF(_US_cup,           0.2365882365e-3, meters3); // 1_US_cup    (US cup)
  DEF(_US_li_gi,       0.118294118250e-3, meters3); // 1_US_gi     (US liquid gill)
  DEF(_US_fl_oz,      0.0295735295625e-3, meters3); // 1_US_fl_oz  (US fluid ounce)
  // mass in...
  DEF(_lb,                  0.453'592'37, kilograms); // 1_lb (international pound, defined by the 1959 agreement)
  DEF(_oz,             0.028'349'523'125, kilograms); // 1_oz (ounce, 1/16 of a pound)
  // pressure in...
  DEF(_psi,                     6'894.76, pascals);  // 1_psi  (pound per square inch)
  DEF(_inHg,                    3'386.39, pascals);  // 1_inHg (inch of mercury)
  // velocity in...
  DEF(_kn,                          1852, m_per_h);  // 1_kn (knots)
  DEF(_mi_per_h,                  .44704, m_per_s);  // 1_mi_per_h (miles/hour)
  DEF(_ft_per_min,               0.00508, m_per_s);  // 1_ft_per_min (feet/min)
  DEF(_in_per_s,                  0.0254, m_per_s);  // 1_in_per_s (inch/sec)
  DEF(_in_per_h,            0.0000070556, m_per_s);  // 1_in_per_h (inch/hour)
  // thermodynamic temperature in...
  DEF(_degF,                           1, fahrenheit); // 1_degF (°Fahrenheit absolute!)

  // Astronomical Units  (IAU 2012) [3]
  // ------------------
  DEF(_Gpc,     30'856'775'814'913'673e9, meters);   // 1_Gpc    (gigaparsec)
  DEF(_Mpc,     30'856'775'814'913'673e6, meters);   // 1_Mpc    (megaparsec)
  DEF(_kpc,     30'856'775'814'913'673e3, meters);   // 1_kpc    (kiloparsec)
  DEF(_pc,      30'856'775'814'913'673e0, meters);   // 1_pc     (parsec)
  DEF(_au,               149'597'870'700, meters);   // 1_au     (astronomical unit, Earth-Sun distance)
  DEF(_ly,         9'460'730'472'580'800, meters);   // 1_ly     (light-year)
  DEF(_ld,            25'902'068'371'200, meters);   // 1_ld     (light-day)
  DEF(_lh,             1'079'252'848'800, meters);   // 1_lh     (light-hour)
  DEF(_lmin,              17'987'547'480, meters);   // 1_lmin   (light-minute)
  DEF(_ls,                   299'792'458, meters);   // 1_ls     (light-second)
  DEF(_Msun,                   1.9885e30, kilograms);// 1_Msun   (solar mass, ~1 Sun mass)
  DEF(_Mjup,                    1.898e27, kilograms);// 1_Mjup   (Jupiter mass)
  DEF(_Mearth,                 5.9722e24, kilograms);// 1_Mearth (Earth mass)
  DEF(_Mmoon,              7.34767309e22, kilograms);// 1_Mmoon  (Moon mass)

  // Units of Information
  // --------------------
  // bits...
  DEF(_Ebit,                        1e18, bits); // 1_Ebit (exabit)
  DEF(_Pbit,                        1e15, bits); // 1_Pbit (petabit)
  DEF(_Tbit,                        1e12, bits); // 1_Tbit (terabit)
  DEF(_Gbit,                         1e9, bits); // 1_Gbit (gigabit)
  DEF(_Mbit,                         1e6, bits); // 1_Mbit (megabit)
  DEF(_kbit,                         1e3, bits); // 1_kbit (kilobit)
  DEF(_nibble,                         4, bits); // 1_nibble
  DEF(_bit,                            1, bits); // 1_bit
  // bits per second...
  DEF(_Ebit_per_s,                  1e18, bits_per_s); // 1_Ebit_per_s (exabit/sec)
  DEF(_Pbit_per_s,                  1e15, bits_per_s); // 1_Pbit_per_s (petabit/sec)
  DEF(_Tbit_per_s,                  1e12, bits_per_s); // 1_Tbit_per_s (terabit/sec)
  DEF(_Gbit_per_s,                   1e9, bits_per_s); // 1_Gbit_per_s (gigabit/sec)
  DEF(_Mbit_per_s,                   1e6, bits_per_s); // 1_Mbit_per_s (megabit/sec)
  DEF(_kbit_per_s,                   1e3, bits_per_s); // 1_kbit_per_s (kilobit/sec)
  // bytes with metric prefixes...
  DEF(_QB,                          1e30, bytes); // 1_QB  (quettabyte)
  DEF(_RB,                          1e27, bytes); // 1_RB  (ronnabyte)
  DEF(_YB,                          1e24, bytes); // 1_YB  (yottabyte)
  DEF(_ZB,                          1e21, bytes); // 1_ZB  (zettabyte)
  DEF(_EB,                          1e18, bytes); // 1_EB  (exabyte)
  DEF(_PB,                          1e15, bytes); // 1_PB  (petabyte)
  DEF(_TB,                          1e12, bytes); // 1_TB  (terabyte)
  DEF(_GB,                           1e9, bytes); // 1_GB  (gigabyte)
  DEF(_MB,                           1e6, bytes); // 1_MB  (megabyte)
  DEF(_kB,                           1e3, bytes); // 1_kB  (kilobyte)
  DEF(_B,                              1, bytes); // 1_B   (byte)
  DEF(_byte,                           1, bytes); // 1_byte (byte)
  // bytes with binary prefixes...
  DEF(_PiB,        1'125'899'906'842'624, bytes); // 1_PiB (pebibyte)
  DEF(_TiB,            1'099'511'627'776, bytes); // 1_TiB (tebibyte)
  DEF(_GiB,                1'073'741'824, bytes); // 1_GiB (gibibyte)
  DEF(_MiB,                    1'048'576, bytes); // 1_MiB (mibibyte)
  DEF(_KiB,                         1024, bytes); // 1_KiB (kibibyte)
  // bytes per second with metric prefixes...
  DEF(_PB_per_s,                    1e15, bytes_per_s); // 1_PB_per_s (petabyte/sec)
  DEF(_TB_per_s,                    1e12, bytes_per_s); // 1_TB_per_s (terabyte/sec)
  DEF(_GB_per_s,                     1e9, bytes_per_s); // 1_GB_per_s (gigabyte/sec)
  DEF(_MB_per_s,                     1e6, bytes_per_s); // 1_MB_per_s (megabyte/sec)
  DEF(_kB_per_s,                     1e3, bytes_per_s); // 1_kB_per_s (kilobyte/sec)
  DEF(_byte_per_s,                     1, bytes_per_s); // 1_byte_per_s
  // bytes per second with binary prefixes...
  DEF(_TiB_per_s,      1'099'511'627'776, bytes_per_s); // 1_TiB_per_s (tebibyte/sec)
  DEF(_GiB_per_s,          1'073'741'824, bytes_per_s); // 1_GiB_per_s (gibibyte/sec)
  DEF(_MiB_per_s,              1'048'576, bytes_per_s); // 1_MiB_per_s (mibibyte/sec)
  DEF(_KiB_per_s,                   1024, bytes_per_s); // 1_KiB_per_s (kibibyte/sec)
  // bytes per area...
  DEF(_MB_per_cm2,                   1e6, bytes_per_cm2); // 1_MB_per_cm2 (megabyte/cm²)
  // bytes per area...
  DEF(_MB_per_cm3,                   1e6, bytes_per_cm3); // 1_MB_per_cm3 (megabyte/cm²)

  // Various Units
  // -------------
  // pressure in...
  DEF(_Gbar,                        1e14, pascals);  // 1_Gbar (gigabar)
  DEF(_Mbar,                        1e11, pascals);  // 1_Mbar (megabar)
  DEF(_kbar,                         1e8, pascals);  // 1_kbar (kilobar)
  DEF(_bar,                          1e5, pascals);  // 1_bar 
  DEF(_mbar,                         1e2, pascals);  // 1_mbar (millibar)
  DEF(_atm,                      101'325, pascals);  // 1_atm  (atmosphere)
  DEF(_mmHg,           101'325.0 / 760.0, pascals);  // 1_mmHg (millimetre of mercury)
  DEF(_Torr,           101'325.0 / 760.0, pascals);  // 1_Torr (same as mmHg)
  // thermodynamic temperature in...
  DEF(_degC,                           1, celsius);  // 1_degC  (°Celsius absolute!)
  DEF(_degRe,                       1.25, celsius);  // 1_degRe (°Réaumur absolute!)
  DEF(_degR, 0.5555555555555555555555555, kelvins);  // 1_degR  (°Rankine)
  // concentration in...
  DEF(_ppt,                        1e-12, dimensionless); // 1_ppt (parts per trillion)
  DEF(_ppb,                         1e-9, dimensionless); // 1_ppb (parts per billion)
  DEF(_ppm,                         1e-6, dimensionless); // 1_ppm (parts per million)
  DEF(_bp,                          1e-4, dimensionless); // 1_bp  (parts per ten thousand)
  DEF(_pct,                         1e-2, dimensionless); // 1_pct (%, parts per hundred)
  // misc
  DEF(_Mach,                         330, m_per_s);  // 1_Mach
  DEF(_Da,        1.660'539'068'9252e-27, kilograms);// 1_Da   (dalton, or unified atomic mass unit)
  DEF(_eV,             1.602'176'634e-19, joules);   // 1_eV   (electronvolt, as of 2019 SI)
  DEF(_hp,            745.69987158227022, watts);    // 1_hp   (horsepower)
  DEF(_shp,           745.69987158227022, watts);    // 1_shp  (shaft horsepower)
  DEF(_PS,                     735.49875, watts);    // 1_PS   ('Pferdestärke', german horsepower)
  DEF(_Ang,                        1e-10, meters);   // 1_Ang  (angstrom)
  DEF(_bpm,                     1.0/60.0, hertz);    // 1_bpm  (beats per minute)

  // References
  // ----------
  // 1. https://en.wikipedia.org/wiki/International_System_of_Units
  // 2. https://en.wikipedia.org/wiki/Imperial_units
  // 3. https://en.wikipedia.org/wiki/Astronomical_system_of_units

} // end of namespace

#undef DEF
