/// @file     <si/conversions.h>
/// @brief    Provides conversion functions, e.g. si::to_string()
/// @details  Defines from_string(), to_string(), to_equivalent(), to_scientific(), to_percent(), and the operator <<.

#pragma once
#include <iostream>
#include <string>
#include <cstring>
#include <cmath>
#include <si/literals.h>
#define FUNC [[nodiscard]] inline

namespace si {

	// Default Formatting (Configurable)
	// ---------------------------------
	inline auto to_string_format     = "%.2Lf %s";       // using SI units, e.g. "1.23 m"
	inline auto to_equivalent_format = "%.2Lf %s";       // using equivalent units, e.g. "1.23 ft"
	inline auto to_scientific_format = "%.6Lf×10^%d %s"; // in scientific notation, e.g. "1.234567×10^8 m" 
	inline auto to_percent_format    = "%.0Lf%%";        // e.g. "100%" 


	static bool _parse(const std::string& str, double& number, char* unit) {
#ifdef _WIN32
		return sscanf_s(str.c_str(), "%lf%99s", &number, unit, 100) == 2;
#else
		return std::sscanf(str.c_str(), "%lf%99s", &number, unit) == 2;
#endif
	}

	/// @brief Returns the length from the given string, or NaN on error.
	FUNC length to_length(const std::string& str) {
		double num = 0.0;
		char unit[100] = "";
		if (!_parse(str, num, unit))  return meters(std::nan("1")); // not recognized
		if (!std::strcmp(unit, "Gm")) return num * 1_Gm;
		if (!std::strcmp(unit, "Mm")) return num * 1_Mm;
		if (!std::strcmp(unit, "km")) return num * 1_km;
		if (!std::strcmp(unit, "m"))  return num * 1_m;
		if (!std::strcmp(unit, "dm")) return num * 1_dm;
		if (!std::strcmp(unit, "cm")) return num * 1_cm;
		if (!std::strcmp(unit, "mm")) return num * 1_mm;
		if (!std::strcmp(unit, "um")) return num * 1_um;
		if (!std::strcmp(unit, "nm")) return num * 1_nm;
		if (!std::strcmp(unit, "pm")) return num * 1_pm;
		return meters(std::nan("2")); // unknown unit
	}

	/// @brief Returns the time from the given string, or NaN on error.
	FUNC time to_time(const std::string& str) {
		double num = 0.0;
		char unit[100] = "";
		if (!_parse(str, num, unit))  return seconds(std::nan("1")); // not recognized
		if (!std::strcmp(unit, "d"))  return num * 1_d;
		if (!std::strcmp(unit, "h"))  return num * 1_h;
		if (!std::strcmp(unit, "m"))  return num * 1_min;
		if (!std::strcmp(unit, "s"))  return num * 1_s;
		if (!std::strcmp(unit, "ms")) return num * 1_ms;
		if (!std::strcmp(unit, "us")) return num * 1_us;
		if (!std::strcmp(unit, "ns")) return num * 1_ns;
		if (!std::strcmp(unit, "ps")) return num * 1_ps;
		return seconds(std::nan("2")); // unknown unit
	}

	/// @brief Returns the mass from the given string, or NaN on error.
	FUNC mass to_mass(const std::string& str) {
		double num = 0.0;
		char unit[100] = "";
		if (!_parse(str, num, unit))  return kilograms(std::nan("1")); // not recognized
		if (!std::strcmp(unit, "Gt")) return num * 1_Gt;
		if (!std::strcmp(unit, "Mt")) return num * 1_Mt;
		if (!std::strcmp(unit, "kt")) return num * 1_kt;
		if (!std::strcmp(unit, "t"))  return num * 1_t;
		if (!std::strcmp(unit, "kg")) return num * 1_kg;
		if (!std::strcmp(unit, "g"))  return num * 1_g;
		if (!std::strcmp(unit, "mg")) return num * 1_mg;
		if (!std::strcmp(unit, "ug")) return num * 1_ug;
		if (!std::strcmp(unit, "ng")) return num * 1_ng;
		return kilograms(std::nan("2")); // unknown unit
	}

	// Function to_string()
	// --------------------

	/// @brief Internal function to format a number and a unit into a string by using a format string.
	FUNC std::string _to(const char* formatString, long double number, const char* unit) {
		char buf[1024] = "";
		std::snprintf(buf, sizeof(buf), formatString, number, unit);
		return std::string(buf);
	}

	/// @brief Converts a length (d) into a string using SI units, e.g. "1.2 m".
	FUNC std::string to_string(length d, const char* fmt = to_string_format) {
		if (d <= -1_Em  || d >= 1_Em)      return _to(fmt, d / 1_Em, "Em");   // exameter
		if (d <= -1_Pm  || d >= 1_Pm)      return _to(fmt, d / 1_Pm, "Pm");   // petameter
		if (d <= -1_Tm  || d >= 1_Tm)      return _to(fmt, d / 1_Tm, "Tm");   // terameter
		if (d <= -1_Gm  || d >= 1_Gm)      return _to(fmt, d / 1_Gm, "Gm");   // gigameter
		// if (d <= -1_Mm  || d >= 1_Mm)      return _to(fmt, d / 1_Mm, "Mm");   // megameter
		if (d <= -1_km  || d >= 1_km)      return _to(fmt, d / 1_km, "km");   // kilometer
		if (d <= -1_m   || d >= 1_m || !d) return _to(fmt, d / 1_m, "m");     // meter
		if (d <= -1_cm  || d >= 1_cm)      return _to(fmt, d / 1_cm, "cm");   // centimeter
		if (d <= -1_mm  || d >= 1_mm)      return _to(fmt, d / 1_mm, "mm");   // millimeter
		if (d <= -1_um  || d >= 1_um)      return _to(fmt, d / 1_um, "µm");   // micrometer
		if (d <= -1_nm  || d >= 1_nm)      return _to(fmt, d / 1_nm, "nm");   // nanometer
		if (d <= -1_pm  || d >= 1_pm)      return _to(fmt, d / 1_pm, "pm");   // picometer
		return _to(fmt, d / 1_fm, "fm");                                      // femtometer
	}

	/// @brief Converts a time (t) into a string using SI units, e.g. "1.2 h".
	FUNC std::string to_string(time t, const char* fmt = to_string_format) {
		if (t <= -365.25_d || t >= 365.25_d) return _to(fmt, t / 365.25_d, "yr");
		if (t <= -1_w || t >= 1_w)           return _to(fmt, t / 1_w, "w");
		if (t <= -2_d || t >= 2_d)           return _to(fmt, t / 1_d, "d");
		if (t <= -2_h || t >= 2_h)           return _to(fmt, t / 1_h, "h");
		if (t <= -2_min || t >= 2_min)       return _to(fmt, t / 1_min, "min");
		if (t <= -1_s || t >= 1_s || !t)     return _to(fmt, t / 1_s, "s");
		if (t <= -1_ms || t >= 1_ms)         return _to(fmt, t / 1_ms, "ms");
		if (t <= -1_us || t >= 1_us)         return _to(fmt, t / 1_us, "µs");
		if (t <= -1_ns || t >= 1_ns)         return _to(fmt, t / 1_ns, "ns");
		return _to(fmt, t / 1_ps, "ps");
	}

	/// @brief Converts a mass (m) into a string using SI units, e.g. "1.2 kg".
	FUNC std::string to_string(mass m, const char* fmt = to_string_format) {
		if (m <= -1_Pt || m >= 1_Pt)       return _to(fmt, m / 1_Pt, "Pt");
		if (m <= -1_Tt || m >= 1_Tt)       return _to(fmt, m / 1_Tt, "Tt");
		if (m <= -1_Gt || m >= 1_Gt)       return _to(fmt, m / 1_Gt, "Gt");
		if (m <= -1_Mt || m >= 1_Mt)       return _to(fmt, m / 1_Mt, "Mt");
		if (m <= -1_kt || m >= 1_kt)       return _to(fmt, m / 1_kt, "kt");
		if (m <= -1_t  || m >= 1_t)        return _to(fmt, m / 1_t, "t");
		if (m <= -1_kg || m >= 1_kg)       return _to(fmt, m / 1_kg, "kg");
		if (m <= -1_g  || m >= 1_g || !m)  return _to(fmt, m / 1_g, "g");
		if (m <= -1_mg || m >= 1_mg)       return _to(fmt, m / 1_mg, "mg");
		if (m <= -1_ug || m >= 1_ug)       return _to(fmt, m / 1_ug, "µg");
		return _to(fmt, m / 1_ng, "ng");
	}

	/// @brief Converts a temperature (T) into a string using SI units, e.g. "1.2 K".
	FUNC std::string to_string(temperature T, const char* fmt = to_string_format) {
		if (T <= -1_GK || T >= 1_GK)         return _to(fmt, T / 1_GK, "GK");
		if (T <= -1_MK || T >= 1_MK)         return _to(fmt, T / 1_MK, "MK");
		if (T >= -150_degC && T <= 150_degC) return _to(fmt, celsius(T), "°C"); // human temperature range
		if (T <= -1_K || T >= 1_K || !T)     return _to(fmt, T / 1_K, "K");
		if (T <= -1_mK || T >= 1_mK)         return _to(fmt, T / 1_mK, "mK");
		if (T <= -1_uK || T >= 1_uK)         return _to(fmt, T / 1_uK, "µK");
		return _to(fmt, T / 1_nK, "nK");
	}

	/// @brief Converts an electric currrent (I) into a string using SI units, e.g. "1.2 A".
	inline std::string to_string(current I, const char* fmt = to_string_format) {
		if (I <= -1_GA || I >= 1_GA)      return _to(fmt, I / 1_GA, "GA");
		if (I <= -1_MA || I >= 1_MA)      return _to(fmt, I / 1_MA, "MA");
		if (I <= -1_kA || I >= 1_kA)      return _to(fmt, I / 1_kA, "kA");
		if (I <= -1_A  || I >= 1_A || !I) return _to(fmt, I / 1_A, "A");
		if (I <= -1_mA || I >= 1_mA)      return _to(fmt, I / 1_mA, "mA");
		if (I <= -1_uA || I >= 1_uA)      return _to(fmt, I / 1_uA, "µA");
		if (I <= -1_nA || I >= 1_nA)      return _to(fmt, I / 1_nA, "nA");
		return _to(fmt, I / 1_pA, "pA");
	}

	/// @brief Converts an area (a) into a string using SI units, e.g. "1.2 m²".
	FUNC std::string to_string(area a, const char* fmt = to_string_format) {
		if (a <= -1_km2 || a >= 1_km2)      return _to(fmt, a / 1_km2, "km²");
		if (a <= -1_hm2 || a >= 1_hm2)      return _to(fmt, a / 1_hm2, "hm²");
		if (a <= -1_m2  || a >= 1_m2 || !a) return _to(fmt, a / 1_m2, "m²");
		if (a <= -1_cm2 || a >= 1_cm2)      return _to(fmt, a / 1_cm2, "cm²");
		if (a <= -1_mm2 || a >= 1_mm2)      return _to(fmt, a / 1_mm2, "mm²");
		return _to(fmt, a / 1_um2, "µm²");
	}

	/// @brief Returns the per area as string using SI units.
	FUNC std::string to_string(per_area a, const char* fmt = to_string_format) {
		if (a <= -1_per_km2 || a >= 1_per_km2)      return _to(fmt, a / 1_per_km2, "/km²");
		if (a <= -1_per_hm2 || a >= 1_per_hm2)      return _to(fmt, a / 1_per_hm2, "/hm²");
		if (a <= -1_per_m2  || a >= 1_per_m2 || !a) return _to(fmt, a / 1_per_m2, "/m²");
		if (a <= -1_per_cm2 || a >= 1_per_cm2)      return _to(fmt, a / 1_per_cm2, "/cm²");
		if (a <= -1_per_mm2 || a >= 1_per_mm2)      return _to(fmt, a / 1_per_mm2, "/mm²");
		return _to(fmt, a / 1_per_μm2, "/μm²");
	}

	/// @brief Converts a volume (v) into a string using SI units, e.g. "1.2 m³".
	FUNC std::string to_string(volume v, const char* fmt = to_string_format) {
		if (v <= -1_km3|| v >= 1_km3)     return _to(fmt, v / 1_km3, "km³");
		if (v <= -1_m3 || v >= 1_m3)      return _to(fmt, v / 1_m3, "m³");
		if (v <= -1_l  || v >= 1_l || !v) return _to(fmt, v / 1_l, "l");
		if (v <= -1_ml || v >= 1_ml)      return _to(fmt, v / 1_ml, "ml");
		if (v <= -1_ul || v >= 1_ul)      return _to(fmt, v / 1_ul, "µl");
		if (v <= -1_nl || v >= 1_nl)      return _to(fmt, v / 1_nl, "nl");
		return _to(fmt, v / 1_pl, "pl");
	}

	/// @brief Converts a velocity (v) into a string using SI units, e.g. "1.2 m/s".
	FUNC std::string to_string(velocity v, const char* fmt = to_string_format) {
		if (v <= -9_km_per_s || v >= 9_km_per_s)      return _to(fmt, v / 1_km_per_s, "km/s");
		// if (v <= -1_m_per_s  || v >= 1_m_per_s || !v) return _to(fmt, v / 1_m_per_s, "m/s");
		if (v <= -1_km_per_h || v >= 1_km_per_h)      return _to(fmt, v / 1_km_per_h, "km/h");
		if (v <= -1_m_per_h  || v >= 1_m_per_h)       return _to(fmt, v / 1_m_per_h, "m/h");
		return _to(fmt, v / 1_mm_per_h, "mm/h");
	}

	/// @brief Converts an acceleration (a) into a string using SI units, e.g. "1.2 m/s²".
	FUNC std::string to_string(acceleration a, const char* fmt = to_string_format) {
		if (a <= -1_km_per_s2 || a >= 1_km_per_s2) return _to(fmt, a / 1_km_per_s2, "km/s²");
		if (a <= -1_m_per_s2  || a >= 1_m_per_s2)  return _to(fmt, a / 1_m_per_s2, "m/s²");
		return _to(fmt, a / 1_mm_per_s2, "mm/s²");
	}

	/// @brief Converts a frequency (f) into a string using SI units, e.g. "1.2 Hz".
	FUNC std::string to_string(frequency f, const char* fmt = to_string_format) {
		if (f <= -1_THz || f >= 1_THz)      return _to(fmt, f / 1_THz, "THz");
		if (f <= -1_GHz || f >= 1_GHz)      return _to(fmt, f / 1_GHz, "GHz");
		if (f <= -1_MHz || f >= 1_MHz)      return _to(fmt, f / 1_MHz, "MHz");
		if (f <= -1_kHz || f >= 1_kHz)      return _to(fmt, f / 1_kHz, "kHz");
		if (f <= -1_Hz  || f >= 1_Hz || !f) return _to(fmt, f / 1_Hz, "Hz");
		if (f <= -1_mHz || f >= 1_mHz)      return _to(fmt, f / 1_mHz, "mHz");
		return _to(fmt, f / 1_uHz, "µHz");
	}

	/// @brief Converts a force (F) into a string using SI units, e.g. "1.2 N".
	FUNC std::string to_string(force F, const char* fmt = to_string_format) {
		if (F <= -1_ZN || F >= 1_ZN)      return _to(fmt, F / 1_ZN, "ZN");
		if (F <= -1_EN || F >= 1_EN)      return _to(fmt, F / 1_EN, "EN");
		if (F <= -1_PN || F >= 1_PN)      return _to(fmt, F / 1_PN, "PN");
		if (F <= -1_TN || F >= 1_TN)      return _to(fmt, F / 1_TN, "TN");
		if (F <= -1_GN || F >= 1_GN)      return _to(fmt, F / 1_GN, "GN");
		if (F <= -1_MN || F >= 1_MN)      return _to(fmt, F / 1_MN, "MN");
		if (F <= -1_kN || F >= 1_kN)      return _to(fmt, F / 1_kN, "kN");
		if (F <= -1_N  || F >= 1_N || !F) return _to(fmt, F / 1_N, "N");
		if (F <= -1_mN || F >= 1_mN)      return _to(fmt, F / 1_mN, "mN");
		if (F <= -1_uN || F >= 1_uN)      return _to(fmt, F / 1_uN, "µN");
		if (F <= -1_nN || F >= 1_nN)      return _to(fmt, F / 1_nN, "nN");
		return _to(fmt, F / 1_pN, "pN");
	}

	/// @brief Converts an energy (E) into a string using SI units, e.g. "1.2 J".
	FUNC std::string to_string(energy E, const char* fmt = to_string_format) {
		if (E <= -1_PJ || E >= 1_PJ)      return _to(fmt, E / 1_PJ, "PJ");
		if (E <= -1_TJ || E >= 1_TJ)      return _to(fmt, E / 1_TJ, "TJ");
		if (E <= -1_GJ || E >= 1_GJ)      return _to(fmt, E / 1_GJ, "GJ");
		if (E <= -1_MJ || E >= 1_MJ)      return _to(fmt, E / 1_MJ, "MJ");
		if (E <= -1_kJ || E >= 1_kJ)      return _to(fmt, E / 1_kJ, "kJ");
		if (E <= -1_J  || E >= 1_J || !E) return _to(fmt, E / 1_J, "J");
		return _to(fmt, E / 1_mJ, "mJ");
	}

	/// @brief Converts a power (P) into a string using SI units, e.g. "1.2 W".
	FUNC std::string to_string(power P, const char* fmt = to_string_format) {
		if (P <= -1_TW || P >= 1_TW)      return _to(fmt, P / 1_TW, "TW");
		if (P <= -1_GW || P >= 1_GW)      return _to(fmt, P / 1_GW, "GW");
		if (P <= -1_MW || P >= 1_MW)      return _to(fmt, P / 1_MW, "MW");
		if (P <= -1_kW || P >= 1_kW)      return _to(fmt, P / 1_kW, "kW");
		if (P <= -1_W  || P >= 1_W || !P) return _to(fmt, P / 1_W, "W");
		if (P <= -1_mW || P >= 1_mW)      return _to(fmt, P / 1_mW, "mW");
		return _to(fmt, P / 1_uW, "µW");
	}

	/// @brief Returns the power intensity as string using SI units.
	FUNC std::string to_string(power_intensity I, const char* fmt = to_string_format) {
		if (I <= -1_MW_per_m2 || I >= 1_MW_per_m2)      return _to(fmt, I / 1_MW_per_m2, "MW/m²");
		if (I <= -1_kW_per_m2 || I >= 1_kW_per_m2)      return _to(fmt, I / 1_kW_per_m2, "kW/m²");
		if (I <= -1_W_per_m2  || I >= 1_W_per_m2 || !I) return _to(fmt, I / 1_W_per_m2, "W/m²");
		return _to(fmt, I / 1_mW_per_m2, "mW/m²");
	}

	/// @brief Converts a pressure (p) into a string using SI units, e.g. "1.2 Pa".
	FUNC std::string to_string(pressure p, const char* fmt = to_string_format) {
		if (p <= -1_MPa || p >= 1_MPa)      return _to(fmt, p / 1_MPa, "MPa");
		if (p <= -1_kPa || p >= 1_kPa)      return _to(fmt, p / 1_kPa, "kPa");
		if (p <= -1_hPa || p >= 1_hPa)      return _to(fmt, p / 1_hPa, "hPa");
		if (p <= -1_Pa  || p >= 1_Pa || !p) return _to(fmt, p / 1_Pa, "Pa");
		if (p <= -1_mPa || p >= 1_mPa)      return _to(fmt, p / 1_mPa, "mPa");
		return _to(fmt, p / 1_uPa, "µPa");
	}

	/// @brief Converts an electric potential (V) into a string using SI units, e.g. "1.2 V".
	FUNC std::string to_string(potential U, const char* fmt = to_string_format) {
		if (U <= -1_TV || U >= 1_TV)      return _to(fmt, U / 1_TV, "TV");
		if (U <= -1_GV || U >= 1_GV)      return _to(fmt, U / 1_GV, "GV");
		if (U <= -1_MV || U >= 1_MV)      return _to(fmt, U / 1_MV, "MV");
		if (U <= -1_kV || U >= 1_kV)      return _to(fmt, U / 1_kV, "kV");
		if (U <= -1_V  || U >= 1_V || !U) return _to(fmt, U / 1_V, "V");
		if (U <= -1_mV || U >= 1_mV)      return _to(fmt, U / 1_mV, "mV");
		if (U <= -1_uV || U >= 1_uV)      return _to(fmt, U / 1_uV, "µV");
		if (U <= -1_nV || U >= 1_nV)      return _to(fmt, U / 1_nV, "nV");
		return _to(fmt, U / 1_pV, "pV");
	}

	/// @brief Converts an electric charge (Q) into a string using SI units, e.g. "1.2 Ah".
	FUNC std::string to_string(charge Q, const char* fmt = to_string_format) {
		if (Q <= -1_GAh || Q >= 1_GAh)      return _to(fmt, Q / 1_GAh, "GAh");
		if (Q <= -1_MAh || Q >= 1_MAh)      return _to(fmt, Q / 1_MAh, "MAh");
		if (Q <= -1_kAh || Q >= 1_kAh)      return _to(fmt, Q / 1_kAh, "kAh");
		if (Q <= -1_Ah  || Q >= 1_Ah || !Q) return _to(fmt, Q / 1_Ah, "Ah");
		if (Q <= -1_mAh || Q >= 1_mAh)      return _to(fmt, Q / 1_mAh, "mAh");
		return _to(fmt, Q / 1_uAh, "µAh");
	}

	/// @brief Returns the mass per area as string using SI units.
	FUNC std::string to_string(mass_per_area m, const char* fmt = to_string_format) {
		if (m <= -1_t_per_m2 || m >= 1_t_per_m2) return _to(fmt, m / 1_t_per_m2, "t/m²");
		return _to(fmt, m / 1_kg_per_m2, "kg/m²");
	}

	/// @brief Returns the mass per power as string using SI units.
	FUNC std::string to_string(mass_per_power m, const char* fmt = to_string_format) {
		if (m <= -1_kg_per_kW || m >= 1_kg_per_kW) return _to(fmt, m / 1_kg_per_kW, "kg/kW");
		return _to(fmt, m / 1_kg_per_W, "kg/W");
	}

	/// @brief Converts a density (d) into a string using SI units, e.g. "1.2 kg/m³".
	FUNC std::string to_string(density d, const char* fmt = to_string_format) {
		if (d <= -1_t_per_m3 || d >= 1_t_per_m3) return _to(fmt, d / 1_t_per_m3, "t/m³");
		return _to(fmt, d / 1_kg_per_m3, "kg/m³");
	}

	/// @brief Converts a data size (n) into a string using SI units, e.g. "1.2 MB".
	FUNC std::string to_string(information n, const char* fmt = to_string_format) {
		if (n <= -1_QB || n >= 1_QB)        return _to(fmt, n / 1_QB, "QB");
		if (n <= -1_RB || n >= 1_RB)        return _to(fmt, n / 1_RB, "RB");
		if (n <= -1_YB || n >= 1_YB)        return _to(fmt, n / 1_YB, "YB");
		if (n <= -1_ZB || n >= 1_ZB)        return _to(fmt, n / 1_ZB, "ZB");
		if (n <= -1_EB || n >= 1_EB)        return _to(fmt, n / 1_EB, "EB");
		if (n <= -1_PB || n >= 1_PB)        return _to(fmt, n / 1_PB, "PB");
		if (n <= -1_TB || n >= 1_TB)        return _to(fmt, n / 1_TB, "TB");
		if (n <= -1_GB || n >= 1_GB)        return _to(fmt, n / 1_GB, "GB");
		if (n <= -1_MB || n >= 1_MB)        return _to(fmt, n / 1_MB, "MB");
		if (n <= -1_kB || n >= 1_kB)        return _to(fmt, n / 1_kB, "kB");
		if (n <= -8_bit|| n >= 8_bit || !n) return _to(fmt, n / 8_bit, "bytes");
		return _to(fmt, n / 1_bit, "bit");
	}

	/// @brief Converts data speed (n) into a string using SI units, e.g. "1.2 MB/s".
	FUNC std::string to_string(data_speed n, const char* fmt = to_string_format) {
		if (n <= -1_PB_per_s || n >= 1_PB_per_s) return _to(fmt, n / 1_PB_per_s, "PB/s");
		if (n <= -1_TB_per_s || n >= 1_TB_per_s) return _to(fmt, n / 1_TB_per_s, "TB/s");
		if (n <= -1_GB_per_s || n >= 1_GB_per_s) return _to(fmt, n / 1_GB_per_s, "GB/s");
		if (n <= -1_MB_per_s || n >= 1_MB_per_s) return _to(fmt, n / 1_MB_per_s, "MB/s");
		return _to(fmt, n / 1_kB_per_s, "kB/s");
	}

	/// @brief Converts data per area (n) into a string using SI units, e.g. "1.2 MB/cm²".
	FUNC std::string to_string(data_per_area n, const char* fmt = to_string_format) {
		return _to(fmt, n / 1_MB_per_cm2, "MB/cm²");
	}

	/// @brief Converts data per volume (n) into a string using SI units, e.g. "1.2 MB/cm³".
	FUNC std::string to_string(data_per_volume n, const char* fmt = to_string_format) {
		return _to(fmt, n / 1_MB_per_cm3, "MB/cm³");
	}

	/// @brief Converts an angle (a) into a string using SI units, e.g. "1.2°".
	FUNC std::string to_string(angle a, const char* fmt = to_string_format) {
		return _to(fmt, a / 1_deg, "°");
	}

	// Function to_equivalent()
	// ------------------------

	/// @brief Returns a length equivalent as string, e.g. in Imperial units.
	FUNC std::string to_equivalent(length d, const char* fmt = to_equivalent_format) {
		if (d <= -1_Gpc|| d >= 1_Gpc) return _to(fmt, d / 1_Gpc, "gigaparsec");
		if (d <= -1_Mpc|| d >= 1_Mpc) return _to(fmt, d / 1_Mpc, "megaparsec");
		if (d <= -1_kpc|| d >= 1_kpc) return _to(fmt, d / 1_kpc, "kiloparsec");
		if (d <= -1_pc || d >= 1_pc)  return _to(fmt, d / 1_pc, "parsec");
		if (d <= -1_ly || d >= 1_ly)  return _to(fmt, d / 1_ly, "light-years");
		if (d <= -1_ld || d >= 1_ld)  return _to(fmt, d / 1_ld, "light-day");
		if (d <= -1_ls || d >= 1_ls)  return _to(fmt, d / 1_ls, "light-seconds");
		if (d <= -1_mi || d >= 1_mi)  return _to(fmt, d / 1_mi, "mi");
		if (d <= -1_yd || d >= 1_yd)  return _to(fmt, d / 1_yd, "yd");
		if (d <= -1_ft || d >= 1_ft)  return _to(fmt, d / 1_ft, "ft");
		return _to(fmt, d / 1_in, "in");
	}

	/// @brief Returns a mass equivalent as string, e.g. in Imperial units.
	FUNC std::string to_equivalent(mass m, const char* fmt = to_equivalent_format) {
		if (m <= -1_Msun || m >= 1_Msun)     return _to(fmt, m / 1_Msun, "solar masses");
		if (m <= -1_Mjup || m >= 1_Mjup)     return _to(fmt, m / 1_Mjup, "Jupiter masses");
		if (m <= -1_Mearth || m >= 1_Mearth) return _to(fmt, m / 1_Mearth, "Earth masses");
		if (m <= -1_Mmoon || m >= 1_Mmoon)   return _to(fmt, m / 1_Mmoon, "Moon masses");
		if (m <= -1_lb || m >= 1_lb)         return _to(fmt, m / 1_lb, "lb");
		return _to(fmt, m / 1_oz, "oz");
	}

	/// @brief Returns a temperature equivalent as string, e.g. in Fahrenheit.
	FUNC std::string to_equivalent(temperature T, const char* fmt = to_equivalent_format) {
		return _to(fmt, fahrenheit(T), "°F");
	}

	/// @brief Returns an area equivalent as string, e.g. in Imperial units.
	FUNC std::string to_equivalent(area A, const char* fmt = to_equivalent_format) {
		if (A <= -1_mi2 || A >= 1_mi2) return _to(fmt, A / 1_mi2, "mi²");
		if (A <= -1_yd2 || A >= 1_yd2) return _to(fmt, A / 1_yd2, "yd²");
		if (A <= -1_ft2 || A >= 1_ft2) return _to(fmt, A / 1_ft2, "ft²");
		return _to(fmt, A / 1_in2, "in²");
	}

	/// @brief Returns a volume equivalent as string, e.g. in Imperial units.
	FUNC std::string to_equivalent(volume V, const char* fmt = to_equivalent_format) {
		return _to(fmt, V / 1_US_gal, "US gal");
	}

	/// @brief Returns a velocity equivalent as string, e.g. in Imperial units.
	FUNC std::string to_equivalent(velocity V, const char* fmt = to_equivalent_format) {
		if (V <= -1_Mach || V >= 1_Mach) return _to(fmt, V / 1_Mach, "Mach");
		return _to(fmt, V / 1_mi_per_h, "mph");
	}

	/// @brief Returns a power intensity equivalent as string, e.g. in dB.
	FUNC std::string to_equivalent(power_intensity I, const char* fmt = to_equivalent_format) {
		return _to(fmt, 10.0 * std::log10((I / 1_W_per_m2) / 1e-12), "dB");
	}

	/// @brief Returns an energy equivalent as string, e.g. kg TNT.
	FUNC std::string to_equivalent(energy E, const char* fmt = to_equivalent_format) {
		constexpr auto Hiroshima_bomb = 62_TJ; // (explosion energy of the Hiroshima bomb)
		if (E >= Hiroshima_bomb)
			return _to(fmt, E / Hiroshima_bomb, "Hiroshima bombs");

		constexpr auto one_kg_TNT = 4.184_MJ; // (explosion energy of 1kg Trinitrotoluol)
		if (E >= one_kg_TNT)
			return _to(fmt, E / one_kg_TNT, "kg TNT");

		constexpr auto one_g_TNT = 4.184_kJ; // (explosion energy of 1g Trinitrotoluol)
		return _to(fmt, E / one_g_TNT, "g TNT");
	}

	/// @brief Returns a data size equivalent as string.
	FUNC std::string to_equivalent(information n, const char* fmt = to_equivalent_format) {
		if (n <= -1_PiB || n >= 1_PiB) return _to(fmt, n / 1_PiB, "PiB");
		if (n <= -1_TiB || n >= 1_TiB) return _to(fmt, n / 1_TiB, "TiB");
		if (n <= -1_GiB || n >= 1_GiB) return _to(fmt, n / 1_GiB, "GiB");
		if (n <= -1_MiB || n >= 1_MiB) return _to(fmt, n / 1_MiB, "MiB");
		if (n <= -1_KiB || n >= 1_KiB) return _to(fmt, n / 1_KiB, "KiB");
		if (n <= -8_bit || n >= 8_bit) return _to(fmt, n / 8_bit, "bytes");
		if (n < -1_bit  || n > 1_bit)  return _to(fmt, n / 1_bit, "bits");
		return _to(fmt, n / 1_bit, "bit");
	}

	// Function to_scientific()
	// ------------------------
	FUNC std::string _sc(const char* formatString, long double number, const char* unit) {
		int eToThe = 0;
		for( ; number > 9.; ++eToThe)
			number /= 10.;
		
		char buf[1024] = "";
		std::snprintf(buf, sizeof(buf), formatString, number, eToThe, unit);
		return std::string(buf);
	}
	// base datatypes...
	FUNC auto to_scientific(length n, const char* f=to_scientific_format) { return _sc(f, value(n), "m"); }
	FUNC auto to_scientific(mass n, const char* f=to_scientific_format) { return _sc(f, value(n),"kg");}
	FUNC auto to_scientific(time n, const char* f=to_scientific_format) { return _sc(f, value(n),"s");}
	FUNC auto to_scientific(temperature n, const char* f=to_scientific_format) {return _sc(f, value(n),"K");}
	FUNC auto to_scientific(current n, const char* f=to_scientific_format) {return _sc(f, value(n),"A");}
	FUNC auto to_scientific(substance n, const char* f=to_scientific_format) {return _sc(f, value(n),"mol");}
	FUNC auto to_scientific(luminous_intensity n, const char* f=to_scientific_format) {return _sc(f,value(n),"cd");}
	FUNC auto to_scientific(information n, const char* f=to_scientific_format) {return _sc(f,value(n),"bits");}
	// derived datatypes...
	FUNC auto to_scientific(area n, const char* f=to_scientific_format) { return _sc(f, value(n),"m²");}
	FUNC auto to_scientific(volume n, const char* f=to_scientific_format) { return _sc(f, value(n),"m³");}
	FUNC auto to_scientific(velocity n, const char* f=to_scientific_format) { return _sc(f, value(n),"m/s");}
	FUNC auto to_scientific(acceleration n, const char* f=to_scientific_format) { return _sc(f,value(n),"m/s²");}
	FUNC auto to_scientific(jerk n, const char* f=to_scientific_format) { return _sc(f,value(n),"m/s³");}
	FUNC auto to_scientific(force n, const char* f=to_scientific_format) { return _sc(f,value(n),"N");}
	FUNC auto to_scientific(energy n, const char* f=to_scientific_format) { return _sc(f,value(n),"Nm");}
	FUNC auto to_scientific(impulse n, const char* f=to_scientific_format) { return _sc(f,value(n),"kg*m/s");}
	FUNC auto to_scientific(pressure n, const char* f=to_scientific_format) { return _sc(f,value(n),"Pa");}
	FUNC auto to_scientific(power n, const char* f=to_scientific_format) { return _sc(f,value(n),"W");}
	FUNC auto to_scientific(power_intensity n, const char* f=to_scientific_format) { return _sc(f,value(n),"W/m²");}
	FUNC auto to_scientific(density n, const char* f=to_scientific_format) { return _sc(f,value(n),"kg/m³");}
	FUNC auto to_scientific(potential n, const char* f=to_scientific_format) { return _sc(f,value(n),"V");}
	FUNC auto to_scientific(resistance n, const char* f=to_scientific_format) { return _sc(f,value(n),"Ω");}
	FUNC auto to_scientific(charge n, const char* f=to_scientific_format) { return _sc(f,value(n),"As");}
	FUNC auto to_scientific(mass_per_area n, const char* f=to_scientific_format) { return _sc(f,value(n),"kg/m²");}
	FUNC auto to_scientific(mass_per_power n, const char* f=to_scientific_format) { return _sc(f,value(n),"kg/W");}
	FUNC auto to_scientific(specific_energy n, const char* f=to_scientific_format) { return _sc(f,value(n),"J/kg");}
	FUNC auto to_scientific(energy_per_mol n, const char* f=to_scientific_format) { return _sc(f,value(n),"J/mol");}
	FUNC auto to_scientific(volume_per_time_squared n, const char* f=to_scientific_format) { return _sc(f,value(n),"m³/s²");}
	FUNC auto to_scientific(per_length n, const char* f=to_scientific_format) { return _sc(f,value(n),"/m");}
	FUNC auto to_scientific(per_area n, const char* f=to_scientific_format) { return _sc(f,value(n),"/m²");}
	FUNC auto to_scientific(frequency n, const char* f=to_scientific_format) { return _sc(f,value(n),"Hz");}
	FUNC auto to_scientific(per_substance n, const char* f=to_scientific_format) { return _sc(f,value(n),"/mol");}
	FUNC auto to_scientific(data_speed n, const char* f=to_scientific_format) { return _sc(f,value(n),"bit/s");}
	FUNC auto to_scientific(data_per_area n, const char* f=to_scientific_format) { return _sc(f,value(n),"bit/m²");}
	FUNC auto to_scientific(data_per_volume n, const char* f=to_scientific_format) { return _sc(f,value(n),"bit/m³");}

	// Template to_percent()
	// ---------------------
	template <typename T>
	FUNC std::string to_percent(T part, T total, const char* formatString = to_percent_format) {
		return _to(formatString, (part / total) * 100.0, "%");
	}

	// Operator <<
	// -----------
	inline std::ostream& operator<<(std::ostream& o, length n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, time n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, mass n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, temperature n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, current n) { return o << to_string(n); }

	inline std::ostream& operator<<(std::ostream& o, area n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, per_area n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, volume n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, velocity n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, acceleration n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, frequency n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, force n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, energy n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, power n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, power_intensity n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, pressure n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, potential n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, charge n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, mass_per_area n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, mass_per_power n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, density n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, information n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, data_speed n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, data_per_area n) { return o << to_string(n); }
	inline std::ostream& operator<<(std::ostream& o, data_per_volume n) { return o << to_string(n); }

} // end of namespace

#undef FUNC
