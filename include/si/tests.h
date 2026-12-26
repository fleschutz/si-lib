/// @file      <si/tests.h>
/// @brief     Contains 350+ unit tests
/// @details   Tests are executed at compile-time and on each commit by GitHub actions.
///            Categories are: SI base units, SI derived units, astronomical units, Imperial units, data units, angles, ratios, various, comparisons, math functions, helper functions, SI prefixes, and some feature.

#pragma once
#include <cassert>
#include <si/literals.h>
#include <si/prefixes.h>
#define TEST(_condition) static_assert(_condition);
#define SAME(_a, _b)     static_assert((_a) * 1.000000001 >= (_b) && (_a) <= (_b) * 1.000000001); // nearly equal due to rounding errors in floating point

namespace si {

  inline void check_SI_base_units() {
	// length in...
	TEST( 1_Em == 1000_Pm )
	TEST( 1_Pm == 1000_Tm )
	TEST( 1_Tm == 1000_Gm )
	TEST( 1_Gm == 1000_Mm )
	TEST( 1_Mm == 1000_km )
	TEST( 1_km == 1000_m  )
	TEST( 1_m  == meters(1))
	TEST( 1_dm == 0.1_m   )
	SAME( 1_cm,   0.1_dm  )
	TEST( 1_mm == 0.1_cm  )
	SAME( 1_um,   0.001_mm)
	SAME( 1_nm,   0.001_um)
	SAME( 1_pm,   0.001_nm)
	SAME( 1_fm,   0.001_pm)
	// time in...
	TEST( 1_w  == 7_d     )
	TEST( 1_d  == 24_h    )
	TEST( 1_h  == 60_min  )
	TEST( 1_min== 60_s    )
	TEST( 1_s  == seconds(1))
	TEST( 1_ms == 0.001_s )
	SAME( 1_us,   0.001_ms)
	SAME( 1_ns,   0.001_us)
	SAME( 1_ps,   0.001_ns)
	SAME( 1_fs,   0.001_ps)
	// mass in...
	TEST( 1_Et == 1000_Pt )
	TEST( 1_Pt == 1000_Tt )
	TEST( 1_Tt == 1000_Gt )
	TEST( 1_Gt == 1000_Mt )
	TEST( 1_Mt == 1000_kt )
	TEST( 1_kt == 1000_t  )
	TEST( 1_t  == 1000_kg )
	TEST( 1_kg == kilograms(1) )
	TEST( 1_g  == 0.001_kg)
	TEST( 1_mg == 0.001_g )
	TEST( 1_ug == 0.001_mg)
	SAME( 1_ng,   0.001_ug)
	SAME( 1_pg,   0.001_ng)
	// thermodynamic temperature in...
	TEST( 1_TK == 1000_GK )
	TEST( 1_GK == 1000_MK )
	TEST( 1_MK == 1000_kK )
	TEST( 1_kK == 1000_K  )
	TEST( 1_K == kelvins(1))
	TEST( 1_mK == 0.001_K )
	TEST( 1_uK == 0.001_mK)
	TEST( 1_nK == 0.001_uK)
	// electric current in...
	TEST( 1_TA == 1000_GA  )
	TEST( 1_GA == 1000_MA  )
	TEST( 1_MA == 1000_kA  )
	TEST( 1_kA == 1000_A   )
	TEST( 1_A  == 1000_mA  )
	TEST( 1_A  == amperes(1))
	TEST( 1_mA == 0.001_A  )
	TEST( 1_uA == 0.001_mA )
	TEST( 1_nA == 0.001_uA )
	SAME( 1_pA,   0.001_nA )
	// amount of substance in...
	TEST( 1_Gmol == 1000_Mmol )
	TEST( 1_Mmol == 1000_kmol )
	TEST( 1_kmol == 1000_mol  )
	TEST( 1_mol  == 0.001_kmol)
	TEST( 1_mol  == moles(1)  )
	TEST( 1_mmol == 0.001_mol )
	TEST( 1_umol == 0.001_mmol)
	TEST( 1_nmol == 0.001_umol)
	// luminous intensity in...
	TEST( 1_kcd == 1000_cd    )
	TEST( 1_cd  == 0.001_kcd  )
	TEST( 1_cd  == candelas(1))
  }

  inline void check_SI_derived_units() {
	// area in...
	TEST( 1_km2 == 1_km * 1_km )
	TEST( 1_km2 == 100_hm2     )
	TEST( 1_hm2 == 10'000_m2   )
	TEST( 1_hm2 == 100_m * 100_m)
	TEST( 1_m2  == 10'000_cm2  )
	TEST( 1_m2  == meters2(1)  )
	TEST( 1_cm2 == 0.0001_m2   )
	TEST( 1_m2  == 1_m * 1_m   )
	TEST( 1_cm2 == 1_cm * 1_cm )
	TEST( 1_mm2 == 1_mm * 1_mm )
	// volume in...
	TEST( 1_km3 == 1_km * 1_km * 1_km )
	TEST( 1_km3 == 1e9_m3             )
	TEST( 1_m3  == 1_m * 1_m * 1_m    )
	TEST( 1_m3  == meters3(1)         )
	TEST( 1_m3  == 1e6_cm3            )
	TEST( 1_cm3 == 0.000'001_m3       )
	SAME( 1_cm3,   1_cm * 1_cm * 1_cm )
	// velocity in...
	TEST( 1_km_per_s == 1000_m_per_s    )
	TEST( 3.6_km_per_h == 1_m_per_s     )
	TEST( 1_km_per_h == 1_km / 1_h      )
	TEST( 1_km_per_h == 1000_m / 1_h    )
	TEST( 1_km_per_h == 1_km / 60_min   )
	TEST( 1_km_per_h == 1000_m / 60_min )
	TEST( 1_km_per_h == 1_km / 3600_s   )
	TEST( 1_km_per_h == 1000_m / 3600_s )
	TEST( 1_km_per_h == 500_m / 1800_s  )
	// acceleration in...
	TEST(1_km_per_s2 == 1000_m_per_s2  )
	TEST(0.001_km_per_s2 == 1_m_per_s2 )
	// frequency in...
	TEST( 1_EHz == 1000_PHz )
	TEST( 1_PHz == 1000_THz )
	TEST( 1_THz == 1000_GHz )
	TEST( 1_GHz == 1000_MHz )
	TEST( 1_MHz == 1000_kHz )
	TEST( 1_kHz == 1000_Hz  )
	TEST( 1_Hz  == hertz(1) )
	TEST( 1_mHz == 0.001_Hz )
	TEST( 1_uHz == 0.001_mHz)
	TEST( 1_nHz == 0.001_uHz)
	// radioactive activity in...
	TEST( 1_TBq == 1000_GBq )
	TEST( 1_GBq == 1000_MBq )
	TEST( 1_MBq == 1000_kBq )
	TEST( 1_kBq == 1000_Bq  )
	TEST( 1_Bq  == hertz(1) )
	// equivalent dose and effective dose in...
	TEST(1_Sv  == 1000_mSv)
	TEST(1_mSv == 1000_uSv)
	// mass per area in...
	TEST(1_t_per_m2 == 1000_kg_per_m2)
	// mass per volume in...
	TEST(1_t_per_m3 == 1000_kg_per_m3)
	// electric potential in...
	TEST( 1_TV == 1000_GV  )
	TEST( 1_GV == 1000_MV  )
	TEST( 1_MV == 1000_kV  )
	TEST( 1_kV == 1000_V   )
	TEST( 1_V  == 1000_mV  )
	TEST( 1_V  == volts(1) )
	TEST( 1_mV == 0.001_V  )
	TEST( 1_uV == 0.001_mV )
	SAME( 1_nV,   0.001_uV )
	SAME( 1_pV,   0.001_nV )
	// electric resistance in...
	TEST( 1_GOhm == 1000_MOhm )
	TEST( 1_MOhm == 1000_kOhm )
	TEST( 1_kOhm == 1000_Ohm  )
	TEST( 1_Ohm  == 1000_mOhm )
	TEST( 1_Ohm  == ohms(1)   )
	TEST( 1_mOhm == 1000_uOhm )
	// electric conductance in...
	TEST( 1_MS == 1000_kS )
	TEST( 1_kS == 1000_S  )
	TEST( 1_S  == 1000_mS )
	TEST( 1_mS == 1000_uS )
	// electric conductivity in...
	TEST( 1_MS_per_m == 1000_kS_per_m )
	TEST( 1_kS_per_m == 1000_S_per_m  )
	// electric charge in...
	TEST( 1_PAh == 1000_TAh )
	TEST( 1_TAh == 1000_GAh )
	TEST( 1_GAh == 1000_MAh )
	TEST( 1_MAh == 1000_kAh )
	TEST( 1_kAh == 1000_Ah  )
	TEST( 1_Ah  == ampere_hours(1))
	TEST( 1_mAh == 0.001_Ah )
	TEST( 1_uAh == 0.001_mAh)
	SAME( 1_nAh,   0.001_uAh)
	SAME( 1_pAh,   0.001_nAh)
	// electric capacitance in...
	TEST( 1_F  == farads(1))
	TEST( 1_mF == 0.001_F  )
	TEST( 1_uF == 0.001_mF )
	SAME( 1_nF,   0.001_uF )
	SAME( 1_pF,   0.001_nF )
	// electric inductance in...
	TEST( 1_H   == henrys(1))
	TEST( 1_mH  == 0.001_H  )
	TEST( 1_uH  == 0.001_mH )
	SAME( 1_nH,    0.001_uH )
	SAME( 1_pH,    0.001_nH )
	// magnetic field in...
	TEST( 1_kT == 1000_T   )
	TEST( 1_T  == teslas(1))
	TEST( 1_mT == 0.001_T  )
	TEST( 1_uT == 0.001_mT )
	SAME( 1_nT,   0.001_uT )
	SAME( 1_pT,   0.001_nT )
	// energy in...
	TEST( 1_PJ == 1000_TJ )
	TEST( 1_TJ == 1000_GJ )
	TEST( 1_GJ == 1000_MJ )
	TEST( 1_MJ == 1000_kJ )
	TEST( 1_kJ == 1000_J  )
	TEST( 1_J  == joules(1))
	TEST( 1_mJ == 0.001_J )
	// active power in...
	TEST( 1_TW == 1000_GW )
	TEST( 1_GW == 1000_MW )
	TEST( 1_MW == 1000_kW )
	TEST( 1_kW == 1000_W  )
	TEST( 1_W  == watts(1))
	TEST( 1_mW == 0.001_W )
	TEST( 1_uW == 0.001_mW)
	SAME( 1_nW,   0.001_uW)
	SAME( 1_pW,   0.001_nW)
	// pressure in...
	TEST( 1_TPa == 1000_GPa )
	TEST( 1_GPa == 1000_MPa )
	TEST( 1_MPa == 1000_kPa )
	TEST( 1_kPa == 1000_Pa  )
	TEST( 1_Pa  == pascals(1))
	TEST( 1_mPa == 0.001_Pa )
	TEST( 1_uPa == 0.001_mPa)
	SAME( 1_nPa,   0.001_uPa)
	SAME( 1_pPa,   0.001_nPa)
	// force in...
	TEST( 1_ZN == 1000_EN )
	TEST( 1_EN == 1000_PN )
	TEST( 1_PN == 1000_TN )
	TEST( 1_TN == 1000_GN )
	TEST( 1_GN == 1000_MN )
	TEST( 1_MN == 1000_kN )
	TEST( 1_kN == 1000_N  )
	TEST( 1_N  == newtons(1))
	TEST( 1_mN == 0.001_N )
	TEST( 1_uN == 0.001_mN)
	SAME( 1_nN,   0.001_uN)
	SAME( 1_pN,   0.001_nN)
	// luminous flux per area in...
	TEST( 1_klx == 1000_lx  )
	TEST( 1_lx  == lux(1)   )
	TEST( 1_mlx == 0.001_lx )
	TEST( 1_ulx == 0.001_mlx)
	SAME( 1_nlx,   0.001_ulx)
	SAME( 1_plx,   0.001_nlx)
  }

  inline void check_astronomical_units() {
	// in parsec...
	TEST( 1_Gpc == 1000_Mpc )
	TEST( 1_Mpc == 1000_kpc )
	TEST( 1_kpc == 1000_pc )
	TEST( 1_pc  == 30'856'775'814'913'673_m )
	// in light-years...
	TEST( 1_ly  == 365.25_ld )
	TEST( 1_ld  == 24_lh )
	TEST( 1_lh  == 60_lmin )
	TEST( 1_lmin== 60_ls )
	TEST( 1_ls  == 299'792'458_m )
  }

  inline void check_Imperial_units() {
	TEST( 1_nmi == 1852_m)
	TEST( 1_nmi == 10_cable )
	TEST( 1_nmi == nautical_miles(1) )
	TEST( 1_mi  == 1760_yd )
	TEST( 1_mi  == 80_ch )
	TEST( 1_mi  == statute_miles(1) )
	TEST( 1_mi_per_h == miles_per_h(1) )
	TEST( 1_ft  == feet(1) )
	SAME( 1_ft,    12_in )
	TEST( 1_in  == inches(1) )
	TEST( 1_lb  == 16_oz )
	TEST( 1_degF== fahrenheit(1) )
  }

  inline void check_data_units() {
	// bits...
	TEST(1_Ebit == 1000_Pbit)
	TEST(1_Pbit == 1000_Tbit)
	TEST(1_Tbit == 1000_Gbit)
	TEST(1_Gbit == 1000_Mbit)
	TEST(1_Mbit == 1000_kbit)
	TEST(1_kbit == 1000_bit)
	TEST(1_bit  == bits(1))
	TEST(1_bit  == 0.001_kbit)
	TEST(4_bit  == 1_nibble)
	// bits per seconds...
	TEST(1_Ebit_per_s == 1000_Pbit_per_s)
	TEST(1_Pbit_per_s == 1000_Tbit_per_s)
	TEST(1_Tbit_per_s == 1000_Gbit_per_s)
	TEST(1_Gbit_per_s == 1000_Mbit_per_s)
	TEST(1_Mbit_per_s == 1000_kbit_per_s)
	TEST(1_kbit_per_s == bits_per_s(1000))
	// bytes with metric prefixes...
	TEST(1_ZB   == 1000_EB)
	TEST(1_EB   == 1000_PB)
	TEST(1_PB   == 1000_TB)
	TEST(1_TB   == 1000_GB)
	TEST(1_GB   == 1000_MB)
	TEST(1_MB   == 1000_kB)
	TEST(1_kB   == 1000_byte)
	TEST(1_byte == bytes(1))
	TEST(1_byte == 8_bit)
	// bytes with binary prefixes...
	TEST(1_TiB == 1024_GiB)
	TEST(1_GiB == 1024_MiB)
	TEST(1_MiB == 1024_KiB)
	TEST(1_KiB == 1024_byte)
	// bytes per second with metric prefixes...
	TEST(1_PB_per_s == 1000_TB_per_s)
	TEST(1_TB_per_s == 1000_GB_per_s)
	TEST(1_GB_per_s == 1000_MB_per_s)
	TEST(1_MB_per_s == 1000_kB_per_s)
	TEST(1_kB_per_s == 1000_byte_per_s)
	TEST(1_kB_per_s == bytes_per_s(1000))
	// bytes per second with binary prefixes...
	TEST(1_TiB_per_s == 1024_GiB_per_s)
	TEST(1_GiB_per_s == 1024_MiB_per_s)
	TEST(1_MiB_per_s == 1024_KiB_per_s)
	TEST(1_KiB_per_s == 1024_byte_per_s)
  }

  inline void check_angles() {
	TEST( 0_rad == 0_mrad )
	TEST( 0_rad == 0_deg )
	TEST( 0_rad == 0_arcmin )
	TEST( 0_rad == 0_arcsec )
	TEST( 0_rad == radians(0) )
	TEST( 1_rad == 1000_mrad )
	SAME( 180_deg, constant::pi )
	SAME( 180_deg, 10800_arcmin )
	SAME( 180_deg, 648000_arcsec )
  }

  inline void check_ratios() {
	TEST( 0.10 == 10_pct)
	TEST( 0.10 == 1000_bp)
	SAME( 0.10,   100'000_ppm)
	SAME( 0.10,   100'000'000_ppb)
	SAME( 0.10,   100'000'000'000_ppt)
  }

  inline void check_various_units() {
	// pressure in...
	TEST( 1_Gbar == 1000_Mbar )
	TEST( 1_Mbar == 1000_kbar )
	TEST( 1_kbar == 1000_bar  )
	TEST( 1_bar  == 1000_mbar )
	TEST( 1_mbar == 0.001_bar )
	// temperature in...
	SAME( 0_degC, 273.15_K    )
	SAME( 0_degC, 32.0_degF   )
	SAME( 491.67_degR, 273.15_K )
  }

  inline void check_comparisons() {
	// <, <=, ==, !=, >=, >
	TEST( 1_ft < 1_m   )
	TEST( 1_ft <= 1_m  )
	TEST( 1_ft == 1_ft )
	TEST( 1_ft != 1_m  )
	TEST( 1_m  >= 1_ft )
	TEST( 1_m  >  1_ft )
	// si::zero...
	TEST( -1_m <  si::zero )
	TEST( -1_m <= si::zero )
	TEST(  0_m == si::zero )
	TEST(  1_m != si::zero )
	TEST(  1_m >= si::zero )
	TEST(  1_m >  si::zero )
	TEST(1.1_m >  si::zero )
	// min()...
	TEST( min(-2_m, -1_m) == -2_m  )
	TEST( min(-1_m,  0_m) == -1_m  )
	TEST( min( 0_m,  0_m) ==  0_m  )
	TEST( min( 0_m,  1_m) ==  0_m  )
	TEST( min(0.5_m, 1_m) ==  0.5_m)
	// max()...
	TEST( max(-2_m, -1_m) == -1_m )
	TEST( max(-1_m,  0_m) ==  0_m )
	TEST( max( 0_m,  0_m) ==  0_m )
	TEST( max( 0_m,  1_m) ==  1_m )
	TEST( max(0.5_m, 1_m) ==  1_m )
	// clamp()...
	TEST( clamp(-2_m, -1_m,1_m) == -1_m )
	TEST( clamp(-1_m, 0_m,1_m)  == 0_m  )
	TEST( clamp(-1_m, 1_m,2_m)  == 1_m  )
	TEST( clamp(-0.5_m, 1_m,2_m)== 1_m  )
	TEST( clamp(0_m, 0_m,1_m)   == 0_m  )
	TEST( clamp(0_m, -1_m,2_m)  == 0_m  )
	TEST( clamp(3_m, 4_m,5_m)   == 4_m  )
	TEST( clamp(3_m, 1_m,2_m)   == 2_m  )
  }

  inline void check_math_functions() {
	// square()...
	TEST( square(-3_m) == 9_m2  )
	TEST( square(-1_m) == 1_m2  )
	TEST( square(-.5_m)== .25_m2)
	TEST( square(0_m)  == 0_m2  )
	TEST( square(.5_m) == .25_m2)
	TEST( square(1_m)  == 1_m2  )
	TEST( square(3_m)  == 9_m2  )
	// cube()...
	TEST( cube(-3_m) == -27_m3 )
	TEST( cube(-1_m) == -1_m3  )
	TEST( cube(-.5_m)== -0.125_m3)
	TEST( cube(0_m)  == 0_m3  )
	TEST( cube(.5_m) == 0.125_m3)
	TEST( cube(1_m)  == 1_m3  )
	TEST( cube(3_m)  == 27_m3 )
	// mean()...
	TEST( mean(3_m, 5_m) == 4_m )
	TEST( mean(5_m, 3_m) == 4_m )
	TEST( mean(-5_m,-3_m)==-4_m )
	TEST( mean(-3_m,-5_m)==-4_m )
	// lerp()...
	TEST( lerp(3_m, 5_m, 0.0) == 3_m )
	TEST( lerp(3_m, 5_m, 0.5) == 4_m )
	TEST( lerp(5_m, 3_m, 0.5) == 4_m )
	TEST( lerp(3_m, 5_m, 1.0) == 5_m )
  }

  inline void check_helper_functions() {
	// abs()...
	TEST( abs(-3.5_m) == 3.5_m )
	TEST( abs(-1_m)   == 1_m   )
	TEST( abs(0_m)    == 0_m   )
	TEST( abs(1_m)    == 1_m   )
	TEST( abs(5.6_m)  == 5.6_m )
	// sign()...
	TEST( sign(-1_m) == -1 )
	TEST( sign( 0_m) ==  0 )
	TEST( sign( 1_m) ==  1 )
	// inverse()...
	TEST( inverse(250_Hz) == 0.004_s )
	TEST( inverse(0.004_s) == 250_Hz )
	// round()...
	TEST( round(-1.8_m, 1_m) == -2_m )
	TEST( round(-1.5_m, 1_m) == -2_m )
	TEST( round(-1.3_m, 1_m) == -1_m )
	TEST( round(-1_m, 1_m)   == -1_m )
	TEST( round(1_m, 1_m)    == 1_m  )
	TEST( round(1.3_m, 1_m)  == 1_m  )
	TEST( round(1.5_m, 1_m)  == 2_m  )
	TEST( round(1.8_m, 1_m)  == 2_m  )
  }

  inline void check_SI_prefixes() {
	TEST( quetta== 1000 * ronna )
	TEST( ronna == 1000 * yotta )
	TEST( yotta == 1000 * zetta )
	TEST( zetta == 1000 * exa   )
	TEST( exa   == 1000 * peta  )
	TEST( peta  == 1000 * tera  )
	TEST( tera  == 1000 * giga  )
	TEST( giga  == 1000 * mega  )
	TEST( mega  == 1000 * kilo  )
	TEST( kilo  ==   10 * hecto )
	TEST( hecto ==   10 * deca  )
	TEST( deca  ==  100 * deci  )
	TEST( deci  ==   10 * centi )
	TEST( centi ==   10 * milli )
	TEST( milli == 1000 * micro )
	SAME( micro,   1000 * nano  )
	SAME( nano,    1000 * pico  )
	SAME( pico,    1000 * femto )
	SAME( femto,   1000 * atto  )
	SAME( atto,    1000 * zepto )
	SAME( zepto,   1000 * yocto )
	SAME( yocto,   1000 * ronto )
	SAME( ronto,   1000 * quecto)
  }

  inline void check_some_features() {
	TEST( 3_m == meters(3) )
	TEST( 3_m == 3 * 1_m )
	TEST( 1_km + 1_m + 1_dm + 1_cm + 1_mm == 1001.111_m )
	TEST( 1_km / 30_min == 2_km_per_h )
	TEST( 1_m * 2_m == 2_m2 )
	TEST( 1_m * 2_m * 3_m == 6_m3 )
	TEST( (1_m * 2_m * 3_m) / 2_s == 3_m3_per_s )
	TEST( 1000 / 1_s == 1_kHz )
	TEST( 1_Mach == 330_m_per_s )
	TEST( 1_Mach * 10_pct == 33_m_per_s )
	TEST( (0_degC + 32_degF + 491.67_degR + 273.15_K) / 4 == 273.15_K )
	TEST( 1_A * 1_h == 3600_C )
	TEST( 1_Ah == 3600_C )
	TEST( 8_bit == 1_byte )
	TEST( 16_bit == 2_byte )
  }

} // end of namespace

#undef TEST
#undef SAME
