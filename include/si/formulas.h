/// @file     <si/formulas.h>
/// @brief    Defines 100+ formulas for math and physics, e.g. si::power_formula()
/// @details  Topics are: Math 2D/3D, Kinematics, Dynamics & Forces, Momentum & Impulse, Energy,Work & Power, Rotational Motion, Gravitation, Electricity & Magnetism, Astrophysics, Various, and References.

#pragma once
#include <si/constants.h>
#define DEF [[nodiscard]] inline

namespace si { 

	// Math 2D
	// -------

	/// @brief Computes the hypotenuse of a right triangle, based on Pythagorean equation: a² + b² = c² 
	DEF length hypotenuse_formula(length a, length b)
	{
		return sqrt(a*a + b*b);
	}

	/// @brief Computes the angle in a right triangle from opposite (o) and hypotenuse (h).
	DEF angle angle1_in_triangle_formula(length o, length h)
	{
		return arcsin(o / h);
	}

	/// @brief Computes the angle in a right triangle from adjacent (a) and hypotenuse (h).
	DEF angle angle2_in_triangle_formula(length a, length h)
	{
		return arccos(a / h);
	}

	/// @brief Computes the angle in a right triangle from adjacent (a) and opposite (o).
	DEF angle angle3_in_triangle_formula(length a, length o)
	{
		return arctan(o / a);
	}

	/// @brief Computes the area of a right triangle from base (b) and height (h).
	DEF area area_of_triangle_formula(length b, length h)
	{
		return 0.5 * b * h;
	}

	/// @brief Computes the perimeter of a rectangle from length (l) and base (b).
	DEF length perimeter_of_rectangle_formula(length l, length b)
	{
		return 2. * (l + b);
	}

	/// @brief Computes the area of a rectangle from length (l) and base (b).
	DEF area area_of_rectangle_formula(length l, length b)
	{
		return l * b;
	}

	/// @brief Computes the perimeter of a square from length (a).
	DEF length perimeter_of_square_formula(length a)
	{
		return 4. * a;
	}

	/// @brief Computes the area of a square from length (a).
	DEF area area_of_square_formula(length a)
	{
		return a * a;
	}

	/// @brief Computes the area of a trapezoid from base 1 (b1), base 2 (b2) and height (h).
	DEF area area_of_trapezoid_formula(length b1, length b2, length h)
	{
		return 0.5 * (b1 + b2) * h;
	}

	/// @brief Computes the circumference of a circle from radius (r).
	DEF length circumference_of_circle_formula(length r)
	{
		return constant::tau * r;
	}

	/// @brief Computes the radius of a circle from circumference (c).
	DEF length radius_of_circumference_formula(length c)
	{
		return c / constant::tau;
	}

	/// @brief Computes the area of a circle from radius (r).
	DEF area area_of_circle_formula(length r)
	{
		return constant::pi * r * r;
	}

	/// @brief Computes the arc length of a circle from radius (r) and central angle (a).
	DEF length arc_length_formula(length r, angle a)
	{
		return radians(a) * r; // full formula is: (a / 360°) * 2 * PI * r
	}

	/// @brief Computes the perimeter of an ellipse from half the long axis (a) and half the short axis (b) (Ramanujan approximation).
	DEF length perimeter_of_ellipse_formula(length a, length b)
	{
		return constant::pi * (3.*(a+b) - sqrt( (3.*a + b)*(a + 3.*b)) );
	}

	/// @brief Computes the area of an ellipse from radius (a) and (b).
	DEF area area_of_ellipse_formula(length a, length b)
	{
		return constant::pi * a * b;
	}

	/// @brief Computes the eccentricity of an ellipse from radius (a) and (b).
	DEF dimensionless eccentricity_of_ellipse_formula(length a, length b)
	{
		return std::sqrt(1.0 - (square(b) / square(a)));
	}

	/// @brief Computes the latus rectum of an ellipse from radius (a) and (b).
	DEF length latus_rectum_of_ellipse_formula(length a, length b)
	{
		return 2.0 * square(b) / a;
	}

	/// @brief Computes the shortest distance between two points in 2D.
	DEF length distance_formula(length x1, length y1, length x2, length y2)
	{
		const length dx = x2 - x1;
		const length dy = y2 - y1;
		return sqrt((dx * dx) + (dy * dy));
	}

	// Math 3D
	// -------

	/// @brief Computes the area of a cube from length (a).
	DEF area area_of_cube_formula(length a)
	{
		return 6. * a * a;
	}

	/// @brief Computes the volume of a cube from length (a).
	DEF volume volume_of_cube_formula(length a)
	{
		return a * a * a;
	}

	/// @brief Computes the area of a cylinder from radius (r) and height (h).
	DEF area area_of_cylinder_formula(length r, length h)
	{
		return constant::tau * r * (r + h);
	}

	/// @brief Computes the volume of a cylinder based on radius (r) and height (h).
	DEF volume volume_of_cylinder_formula(length r, length h)
	{
		return constant::pi * square(r) * h;
	}

	/// @brief Computes the surface area of a cone from radius (r) and slant height (s).
	DEF area area_of_cone_formula(length r, length s)
	{
		return constant::pi * r * r + constant::pi * r * s;
	}

	/// @brief Computes the volume of a cone from radius (r) and height (h).
	DEF volume volume_of_cone_formula(length r, length h)
	{
		return (1./3.) * constant::pi * square(r) * h;
	}

	/// @brief Computes the area of a sphere from radius (r).
	DEF area area_of_sphere_formula(length r)
	{
		return 2. * constant::tau * square(r);
	}

	/// @brief Computes the volume of a sphere from radius (r).
	DEF volume volume_of_sphere_formula(length r)
	{
		return (4./3.) * constant::pi * r * r * r;
	}

	/// @brief Computes the volume of an ellipsoid from half of axis (a), (b), and (c).
	DEF volume volume_of_ellipsoid_formula(length a, length b, length c)
	{
		return (4./3.) * constant::pi * a * b * c;
	}

	/// @brief Computes the volume of a prism from base area (A) and height (h).
	DEF volume volume_of_prism_formula(area A, length h)
	{
		return A * h;
	}

	/// @brief Computes the distance between two lat/long coordinates on Earth (haversine formula).
	DEF length distance_on_sphere_formula(angle lat1, angle long1,
                                              angle lat2, angle long2,
			                      length radius = 6371.0088_km) // mean Earth radius, recommended by NOAA
	{
		angle dLat = lat1 - lat2;    // difference in latitude
		angle dLong = long1 - long2; // difference in longitude

		angle a = sin2(dLat / 2.) + cos(lat1) * cos(lat2) * sin2(dLong / 2.); // Haversine intermediate
		angle c = 2. * arctan2(std::sqrt(radians(a)), std::sqrt(1. - radians(a))); // central angle 

		return radians(c) * radius;
	}

	// Kinematics
	// ----------

	/// @brief Computes the average speed from distance (d) and duration time (t).
	DEF velocity average_speed_formula(length d, time t)
	{
		return d / t;
	}

	/// @brief Computes the average acceleration from change in velocity (delta_v) and time interval (delta_t).
	DEF acceleration average_acceleration_formula(velocity delta_v, time delta_t)
	{
		return delta_v / delta_t;
	}

	/// @brief Computes the acceleration needed from initial speed (v0) to target speed (v1) within distance (d).
	DEF acceleration acceleration_for_distance_formula(velocity v0, velocity v1, length d)
	{
		return (square(v1) - square(v0)) / (2.0 * d);
	}

	/// @brief Computes the G-force from change in velocity (delta_v), time interval (t), and gravity (g).
	DEF dimensionless g_force_formula(velocity delta_v, time t, acceleration g = constant::g_n)
	{
		return delta_v / (t * g);
	}

	/// @brief Computes the braking distance from initial speed (v0) to target speed (v1) with deceleration (d).
	DEF length braking_distance_formula(velocity v0, velocity v1, acceleration d)
	{
		return (square(v0) - square(v1)) / (2.0 * d);
	}

	/// @brief Computes the final velocity based on initial velocity (i) with acceleration (a) for time (t).
	DEF velocity final_velocity_formula(velocity i, acceleration a, time t)
	{
		return i + a * t;
	}

	/// @brief Computes the position (general) from initial distance (s0), initial velocity (v0), acceleration (a), and time (t).
	DEF length position_formula(length s0, velocity v0, acceleration a, time t)
	{
		return s0 + v0 * t + 0.5 * a * square(t);
	}

	/// @brief Computes the free fall time from height (h) and gravity (g).
	DEF time free_fall_time_formula(length h, acceleration g = constant::g_n)
	{
		return sqrt((2. * h) / g);
	}

	/// @brief Computes the free fall velocity from time (t) and gravity (g).
	DEF velocity free_fall_velocity_formula(time t, acceleration g = constant::g_n)
	{
		return t * g;
	}

	/// @brief Computes the free fall distance from time (t) and gravity (g).
	DEF length free_fall_distance_formula(time t, acceleration g = constant::g_n)
	{
		return 0.5 * g * square(t);
	}

	/// @brief Computes a pendulum's swing time based on its length (L) and local gravity (g).
	DEF time pendulum_period_formula(length L, acceleration g) {
		return constant::tau * sqrt(L/g);
	}

	/// @brief Computes the max height of a bullet (without force of drag, wind, etc.), based on:
	///        initial launch velocity (v0), initial height (h), launch angle (a), and gravitation (g).
	DEF length projectile_max_height_formula(velocity v0, length h, angle a, acceleration g)
	{
		return h + square(v0 * sin(a)) / (2.0 * g);
	}

	/// @brief Computes the max range of a bullet (without force of drag, wind, etc.), based on:
	///        initial launch velocity (v0), initial height (h), launch angle (a), and gravitation (g).
	DEF length projectile_range_formula(velocity v0, length h, angle a, acceleration g)
	{
		return ((v0 * sin(a) + sqrt(square(v0 * sin(a)) + 2.0 * g * h)) / g) * cos(a) * v0;
	}

	/// @brief Computes the flight time of a bullet (without force of drag, wind, etc.), based on:
	///        initial launch velocity (v0), initial height (h), launch angle (a), and gravitation (g).
	DEF time projectile_time_of_flight_formula(velocity v0, length h, angle a, acceleration g)
	{
		return (v0 * sin(a) + sqrt(square(v0 * sin(a)) + 2.0 * g * h)) / g;
	}

	// Dynamics & Forces
	// -----------------

	/// @brief Computes the centripetal force from mass (m), velocity (v) and turn radius (r).
	DEF force centripetal_force_formula(mass m, velocity v, length r)
	{
		return m * square(v) / r;
	}

	/// @brief Computes the centripetal acceleration from velocity (v) and turn radius (r).
	DEF acceleration centripetal_acceleration_formula(velocity v, length r)
	{
		return square(v) / r;
	}

	/// @brief Computes the drag force from air density (p), velocity (u), drag coefficient (C_d) and reference area (A).
	DEF force drag_force_formula(density p, velocity v, dimensionless C_d, area A)
	{
		return 0.5 * p * square(v) * C_d * A;
	}

	/// @brief Computes the terminal velocity (max speed attainable) from mass (m) of falling object, gravity (g) acceleration, fluid density (p), drag coefficient (C_d), and projected area (A).
	DEF velocity terminal_velocity_formula(mass m, acceleration g, density p, double C_d, area A)
	{
		return sqrt( (2. * m * g) / (p * C_d * A) ); 
	}

	/// @brief Computes the bank angle from velocity (v) in curve, turn radius (r), and gravity (g).
	DEF angle banked_curve_angle_formula(velocity v, length r, acceleration g = constant::g_n)
	{
		return arctan( square(v) / (r * g) );
	}

	/// @brief Computes the turn radius from velocity (v) in curve, bank angle (a), and gravity (g).
	DEF length banked_curve_angle_formula(velocity v, angle a, acceleration g = constant::g_n)
	{
		return square(v) / (g * tan(a));
	}

	/// @brief Computes the velocity in curve from turn radius (r), bank angle (a), and gravity (g).
	DEF velocity banked_curve_angle_formula(length r, angle a, acceleration g = constant::g_n)
	{
		return sqrt( r * g * tan(a) );
	}

	// Momentum & Impulse
	// ------------------

	/// @brief Computes the velocity change from effective exhaust velocity (v_e), initial mass (m0) and final mass (mf).
	DEF velocity rocket_equation(velocity v_e, mass m0, mass mf)
	{
		return v_e * log(m0 / mf);
	}

	// Energy, Work & Power
	// --------------------

	/// @brief Computes the kinetic energy of a non-rotating object of mass (m) traveling at velocity (v).
	DEF energy kinetic_energy_formula(mass m, velocity v)
	{
		return 0.5 * m * square(v);
	}

	/// @brief Computes the gravitational potential energy of an object of mass (m), at height (h), and gravity (g).
	DEF energy gravitational_PE_formula(mass m, length h, acceleration g = constant::g_n)
	{
		return m * g * h;
	}

	/// @brief Computes the power from force (F) and velocity (v).
	DEF power power_formula(force F, velocity v)
	{
		return F * v;
	}

	// Rotational Motion
	// -----------------

	/// @brief Computes the revolutions per minute (RPM) from velocity (v) and wheel radius (r).
	DEF dimensionless wheel_rpm_formula(velocity v, length r)
	{
		return v / (constant::tau * r) * 60_s;
	}

	/// @brief Computes the wheel speed from wheel radius (r) and revolutions per minute (RPM).
	DEF velocity wheel_speed_formula(length r, dimensionless RPM)
	{
		return constant::tau * r * (RPM / 60_s);
	}

	/// @brief Computes the turning radius of wheeled vehicles.
	DEF length turning_radius_of_vehicle_formula(length wheelbase, angle steering_angle, length tire_width)
	{
		return wheelbase / sin(steering_angle) + tire_width / 2.0;
	}

	// Formulas for Aircraft
	// ---------------------

	/// @brief Computes the true airspeed (TAS).
	DEF velocity true_airspeed_formula(force lift_force, dimensionless lift_coefficient, area wing_surface, density air_density)
	{
		return sqrt((2.0 * lift_force) / (lift_coefficient * wing_surface * air_density));
	}

	/// @brief Computes the lift force of an aircraft wing.
	DEF force lift_force_of_wing_formula(dimensionless lift_coefficient, area wing_surface, density air_density, velocity true_air_speed)
	{
		return 0.5 * air_density * square(true_air_speed) * wing_surface * lift_coefficient;
	}

	/// @brief Computes the Mach number from true airspeed (TAS) and local speed of sound.
	DEF dimensionless TAS_to_Mach_formula(velocity TAS, velocity local_speed_of_sound)
	{
		return TAS / local_speed_of_sound;
	}

	/// @brief Computes the true airspeed (TAS) from Mach number and local speed of sound.
	DEF velocity Mach_to_TAS_formula(dimensionless Mach, velocity local_speed_of_sound)
	{
		return Mach * local_speed_of_sound;
	}

	/// @brief Computes the dynamic-pressure from true airspeed (TAS) and local air density.
	DEF pressure dynamic_pressure_formula(velocity TAS, density local_air_density)
	{
		return 0.5 * local_air_density * square(TAS);
	}

	/// @brief Computes the ground speed from true airspeed (TAS), wind speed (W), and angle (a) between wind and intended track.
	DEF velocity ground_speed_formula(velocity TAS, velocity W, angle a)
	{
		return sqrt(square(TAS) - square(W) * radians(sin2(a))) - W * cos(a);
	}

	/// @brief Computes the glide path from horizontal distance (h) and vertical height change (v).
	DEF angle glide_path_formula(length h, length v)
	{
		return arctan2(v, h);
	}

	/// @brief Computes the vertical speed from horizontal speed (s) and glide path (GP).
	DEF velocity vertical_speed_formula(velocity s, angle GP)
	{
		return s * -radians(arctan(radians(GP)));
	}

	/// @brief Computes the vertical height from horizontal distance (d) and glide path (GP).
	DEF length vertical_height_formula(length d, angle GP)
	{
		return d * tan(GP);
	}

	/// @brief Computes the glide ratio from horizontal distance (h) and altitude lost (a).
	DEF dimensionless glide_ratio_formula(length h, length a)
	{
		return h / a;
	}

	/// @brief Computes the glide slope from vertical speed and horizontal speed.
	DEF angle glide_slope_formula(velocity vertical_speed, velocity horizontal_speed)
	{
		return arctan2(vertical_speed, horizontal_speed);
	}

	/// @brief Computes the climb rate from ground speed (GS) and climb angle (a).
	DEF velocity climb_rate_formula(velocity GS, angle a)
	{
		return sin(a) * GS;
	}

	// Gravitation
	// -----------
	/// @brief Computes the gravitational force from body mass (M) and distance from its center (r).
	DEF acceleration gravitational_field_formula(mass M, length r)
	{
		return (constant::G * M) / square(r);
	}

	/// @brief Computes the attractive force between two bodies of masses (m1) and (m2) with distance (d) between their centres of mass.
	DEF force gravitational_attractive_force_formula(mass m1, mass m2, length d)
	{
		return (constant::G * m1 * m2) / square(d);
	}

	/// @brief Computes the escape velocity from a Mass (M) of body (e.g. a planet) with radius of body (r).
	DEF velocity gravitational_escape_velocity_formula(mass M, length r)
	{
		return sqrt((2.0 * constant::G * M) / r);
	}

	/// @brief Computes the flattening factor (f) of an astronomical object from radius to equator (Re) and radius to pole (Rp).
	DEF dimensionless flattening_factor_formula(length Re, length Rp)
	{
		return (Re - Rp) / Re;
	}

	/// @brief Computes the theoretical local gravity at latitude (lat) and height above MSL (h).
	DEF acceleration local_gravity_formula(angle lat, length h)
	{
		auto IGF = 9.780327_m_per_s2 * (1.0 + 0.0053024 * radians(sin2(lat)) - 0.0000058 * radians(sin2(2.0 * lat))); // International Gravity Formula
		auto FAC = -3.086e-6_m_per_s2 * meters(h); // Free Air Correction
		return IGF + FAC;
	}

	/// @brief Computes the orbital period from the sum of the masses of the two bodies (M) and the orbit's semi-major axis (a).
	DEF time orbital_period_formula(mass M, length a)
	{
		return 2.0 * constant::pi * sqrt(cube(a) / (constant::G * M));
	}

	/// @brief Computes the orbital distance from the sum of the masses of the two bodies (M) and the orbital period (T).
	DEF length Keplers_third_law_formula(mass M, time T)
	{
		return root<3>( (constant::G * M * square(T)) / (4 * square(constant::pi)));
	}

	// Waves & SHM
	// -----------

	// Electricity & Magnetism
	// -----------------------

	/// @brief Computes the electrical power from potential (V) and current (I).
	DEF power electrical_power_formula(potential V, current I)
	{
		return V * I;
	}

	/// @brief Computes the electrical energy from potential (V), current (I), and time (t).
	DEF energy electrical_energy_formula(potential V, current I, time t)
	{
		return V * I * t;
	}

	// Thermodynamics
	// --------------

	// Modern Physics & Relativity
	// ---------------------------
	DEF energy mass_energy_formula(mass m)
	{
		return m * square(constant::c);
	}

	// Fluid Mechanics
	// ---------------

	/// @brief Computes the fluid pressure from density (p) in depth (h) and gravity (g).
	DEF pressure pressure_in_fluid_formula(density p, length h, acceleration g)
	{
		return p * h * g;
	}

	/// @brief Computes the drag force from mass density of the fluid (p), flow velocity (u), drag coefficient (cd) and reference area (A).
	DEF force drag_in_fluid_formula(density p, velocity u, dimensionless cd, area A)
	{
		return 0.5 * p * (u * u) * cd * A;
	}

	// Nuclear Physics
	// ---------------

	/// @brief Computes the amount of energy absorbed (E) from a source of radiation by some material per mass (m).
	DEF specific_energy absorbed_dose_formula(energy E, mass m)
	{
		return E / m;
	}

	// Astrophysics
	// ------------

	/// @brief Computes the Schwarzschild radius of a black hole from it's body mass (M).
	DEF length Schwarzschild_radius_formula(mass M)
	{
		return (2. * constant::G * M) / square(constant::c);
	}

	/// @brief Computes the apparent brightness in W/m² from luminosity (L) and distance (d).
	DEF auto luminosity_formula(power L, length d)
	{
		return L / (4 * constant::pi * square(d));
	}

	// Various
	// -------

	/// @brief Computes the wavelength from velocity (v) and frequency (f).
	DEF length wavelength_formula(velocity v, frequency f)
	{
		return v / f;
	}

	/// @brief Computes V(t) from peak voltage (V0), frequency (f), and time (t).
	DEF potential sine_wave_formula(potential V0, frequency f, time t)
	{
		return V0 * sin(radians(constant::tau * f * t));
	}

	/// @brief Computes the speed of sound in air based on temperature (T).
	DEF velocity speed_of_sound_in_air_formula(temperature T)
	{
		double adiabatic_index = 1.4; // for air
		auto M = 0.0289645_kg_per_mol; // molar mass of the gas
		return sqrt((adiabatic_index * constant::R * T) / M);
	}

	/// @brief Computes the frequency of a chromatic music note.
	DEF frequency frequency_of_chromatic_note_formula(int note, int reference_note, frequency reference_frequency)
	{
		return std::pow(std::pow(2., 1. / 12.), note - reference_note) * reference_frequency;
	}

	/// @brief Computes the wind chill (feels like temperature, 2001 North American formula).
	DEF temperature windchill_temperature_formula(temperature air_temperature, velocity wind_speed)
	{
		auto T = celsius(air_temperature); // dry-bulb air temperature in °C
		auto V = wind_speed / 1_km_per_h;  // wind speed at 10 m in km/h
		return celsius(13.12 + 0.6215*T - 11.37*std::pow(V,0.16) + 0.3965*T*std::pow(V,0.16));
	}

	/// @ brief Computes the wind speed 10m above the surface from Beaufort scale (0=calm to 12=hurricane) 
	DEF velocity Beaufort_wind_speed_formula(dimensionless B)
	{
		return m_per_s(0.836 * std::pow(B, 3./2.));
	}

	/// @brief Returns the temperature gradient per kilometer for the given geopotential altitude.
	DEF temperature temperature_gradient_formula(length altitude)
	{
		if (altitude <= 11_km)
			return -6.5_K;
		if (altitude <= 20_km)
			return 0_K;
		if (altitude <= 32_km)
			return 1_K;
		if (altitude <= 47_km)
			return 2.8_K;
		if (altitude <= 51_km)
			return 0_K;
		if (altitude <= 71_km)
			return -2.8_K;
		return -2_K;
	}

	/// @brief Computes the density of dry air.
	DEF density density_of_dry_air_formula(pressure air_pressure, temperature air_temperature)
	{
		return air_pressure / (constant::R_dry_air * air_temperature);
	}

	/// @brief Computes the density from mass (m) and volume (V).
	DEF density density_formula(mass m, volume V)
	{
		return m / V;
	}

	/// @brief Computes the mass from density (p) and volume (V).
	DEF mass mass_formula(density p, volume V)
	{
		return p * V;
	}

	/// @brief Computes the volume from mass (m) and density (p).
	DEF volume volume_formula(mass m, density p)
	{
		return m / p;
	}

	/// @brief Computes the human body-mass index (BMI) from body mass (m) and standing height (h).
	DEF dimensionless BMI_formula(mass m, length h)
	{
		return (m / square(h)) / 1_kg_per_m2;
	}

	/// @brief Computes the sound intensity of a sound source from a distance.
	DEF auto sound_intensity_formula(power power_of_sound_source, length distance_from_sound_source)
	{
		return power_of_sound_source / (2. * constant::tau * square(distance_from_sound_source));
	}

	/// @brief Computes the wind turbine power output from air density (p), area of the disc (A), wind speed at hub height (v), and a ratio (0.35-0.45 for a good modern rot).
	DEF power wind_turbine_power_formula(density p, area A, velocity v, dimensionless Cp)
	{
		return 0.5 * p * A * cube(v) * Cp;
	}

	// References
	// ----------
	// 1. https://en.wikipedia.org/wiki/Turning_radius
	// 2. https://en.wikipedia.org/wiki/Lift_(force)
	// 3. https://en.wikipedia.org/wiki/Wavelength
	// 4. https://en.wikipedia.org/wiki/Lorentz_force
	// 5. https://de.wikipedia.org/wiki/Windchill
	// 6. https://en.wikipedia.org/wiki/Density_of_air
	// 7. https://physics.info/equations/
	// 8. https://www.vcalc.com/wiki/ballistic-max-height
	// 9. https://www.vcalc.com/wiki/ballistic-range
	// 10. https://www.vcalc.com/wiki/ballistic-travel-time
	// 11. https://best-calculators.com/tools/latitude-longitude-distance-calculator/
	// 12. https://en.wikipedia.org/wiki/Orbital_period
	// 13. https://physicsformulas.net/physics-formula-sheet.html

} // end of namespace
 
#undef DEF
