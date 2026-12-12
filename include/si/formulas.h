/// @file     <si/formulas.h>
/// @brief    Defines 80+ math and physics formulas, e.g. si::hypotenuse_formula()
/// @details  Categories are: 2D, 3D, moving objects, vehicle, aircraft, gravitation, various, and references.

#pragma once
#include <si/constants.h>
#define FUNC [[nodiscard]] inline

namespace si { 

	// Formulas for 2D
	// ---------------

	/// @brief Calculates the hypotenuse of a right triangle, based on Pythagorean equation: a² + b² = c² 
	FUNC length hypotenuse_formula(length a, length b)
	{
		return si::sqrt(a*a + b*b);
	}

	/// @brief Calculates the angle in a right triangle from opposite (o) and hypotenuse (h).
	FUNC angle angle1_in_triangle_formula(length o, length h)
	{
		return arcsin(o / h);
	}

	/// @brief Calculates the angle in a right triangle from adjacent (a) and hypotenuse (h).
	FUNC angle angle2_in_triangle_formula(length a, length h)
	{
		return arccos(a / h);
	}

	/// @brief Calculates the angle in a right triangle from adjacent (a) and opposite (o).
	FUNC angle angle3_in_triangle_formula(length a, length o)
	{
		return arctan(o / a);
	}

	/// @brief Calculates the area of a right triangle from base (b) and height (h).
	FUNC area area_of_triangle_formula(length b, length h)
	{
		return 0.5 * b * h;
	}

	/// @brief Calculates the perimeter of a rectangle from length (l) and base (b).
	FUNC length perimeter_of_rectangle_formula(length l, length b)
	{
		return 2. * (l + b);
	}

	/// @brief Calculates the area of a rectangle from length (l) and base (b).
	FUNC area area_of_rectangle_formula(length l, length b)
	{
		return l * b;
	}

	/// @brief Calculates the perimeter of a square from length (a).
	FUNC length perimeter_of_square_formula(length a)
	{
		return 4. * a;
	}

	/// @brief Calculates the area of a square from length (a).
	FUNC area area_of_square_formula(length a)
	{
		return a * a;
	}

	/// @brief Calculates the area of a trapezoid from base 1 (b1), base 2 (b2) and height (h).
	FUNC area area_of_trapezoid_formula(length b1, length b2, length h)
	{
		return 0.5 * (b1 + b2) * h;
	}

	/// @brief Calculates the circumference of a circle from radius (r).
	FUNC length circumference_of_circle_formula(length r)
	{
		return constant::tau * r;
	}

	/// @brief Calculates the radius of a circle from circumference (c).
	FUNC length radius_of_circumference_formula(length c)
	{
		return c / constant::tau;
	}

	/// @brief Calculates the area of a circle from radius (r).
	FUNC area area_of_circle_formula(length r)
	{
		return constant::pi * r * r;
	}

	/// @brief Calculates the arc length of a circle from radius (r) and central angle (a).
	FUNC length arc_length_formula(length r, angle a)
	{
		return a * r; // full formula is: (a / 360°) * 2 * PI * r
	}

	/// @brief Calculates the perimeter of an ellipse from half the long axis (a) and half the short axis (b) (Ramanujan approximation).
	FUNC length perimeter_of_ellipse_formula(length a, length b)
	{
		return constant::pi * (3.*(a+b) - sqrt( (3.*a + b)*(a + 3.*b)) );
	}

	/// @brief Calculates the area of an ellipse from radius (a) and (b).
	FUNC area area_of_ellipse_formula(length a, length b)
	{
		return constant::pi * a * b;
	}

	/// @brief Calculates the eccentricity of an ellipse from radius (a) and (b).
	FUNC dimensionless eccentricity_of_ellipse_formula(length a, length b)
	{
		return std::sqrt(1.0 - (square(b) / square(a)));
	}

	/// @brief Calculates the latus rectum of an ellipse from radius (a) and (b).
	FUNC length latus_rectum_of_ellipse_formula(length a, length b)
	{
		return 2.0 * square(b) / a;
	}

	/// @brief Calculates the shortest distance between two points in 2D.
	FUNC length distance_formula(length x1, length y1, length x2, length y2)
	{
		const length dx = x2 - x1;
		const length dy = y2 - y1;
		return sqrt((dx * dx) + (dy * dy));
	}

	// Formulas for 3D
	// ---------------

	/// @brief Calculates the area of a cube from length (a).
	FUNC area area_of_cube_formula(length a)
	{
		return 6. * a * a;
	}

	/// @brief Calculates the volume of a cube from length (a).
	FUNC volume volume_of_cube_formula(length a)
	{
		return a * a * a;
	}

	/// @brief Calculates the area of a cylinder from radius (r) and height (h).
	FUNC area area_of_cylinder_formula(length r, length h)
	{
		return constant::tau * r * (r + h);
	}

	/// @brief Calculates the volume of a cylinder based on radius (r) and height (h).
	FUNC volume volume_of_cylinder_formula(length r, length h)
	{
		return constant::pi * square(r) * h;
	}

	/// @brief Calculates the surface area of a cone from radius (r) and slant height (s).
	FUNC area area_of_cone_formula(length r, length s)
	{
		return constant::pi * r * r + constant::pi * r * s;
	}

	/// @brief Calculates the volume of a cone from radius (r) and height (h).
	FUNC volume volume_of_cone_formula(length r, length h)
	{
		return (1./3.) * constant::pi * square(r) * h;
	}

	/// @brief Calculates the area of a sphere from radius (r).
	FUNC area area_of_sphere_formula(length r)
	{
		return 2. * constant::tau * square(r);
	}

	/// @brief Calculates the volume of a sphere from radius (r).
	FUNC volume volume_of_sphere_formula(length r)
	{
		return (4./3.) * constant::pi * r * r * r;
	}

	/// @brief Calculates the volume of an ellipsoid from half of axis (a), (b), and (c).
	FUNC volume volume_of_ellipsoid_formula(length a, length b, length c)
	{
		return (4./3.) * constant::pi * a * b * c;
	}

	/// @brief Calculates the volume of a prism from base area (A) and height (h).
	FUNC volume volume_of_prism_formula(area A, length h)
	{
		return A * h;
	}

	/// @brief Calculates the distance between two lat/long coordinates on Earth (haversine formula).
	FUNC length distance_on_sphere_formula(angle lat1, angle long1,
                                           angle lat2, angle long2,
			                               length radius = 6371.0088_km) // mean Earth radius, recommended by NOAA
	{
		angle dLat = lat1 - lat2;    // difference in latitude
		angle dLong = long1 - long2; // difference in longitude

		angle a = sin2(dLat / 2.) + cos(lat1) * cos(lat2) * sin2(dLong / 2.); // Haversine intermediate
		auto  c = 2. * arctan2(sqrt(a), sqrt(1. - a)); // central angle 

		return c * radius;
	}

	// Formulas for Moving Objects
	// ---------------------------

	/// @brief Calculates the average speed from distance and duration.
	FUNC velocity average_speed_formula(length distance, time duration)
	{
		return distance / duration;
	}

	/// @brief Calculates the kinetic energy of a non-rotating object of mass (m) traveling at velocity (v).
	FUNC energy kinetic_energy_formula(mass m, velocity v)
	{
		return 0.5 * m * square(v);
	}

	/// @brief Calculates the free fall time from the given height.
	FUNC time free_fall_time_formula(length height, acceleration gravity)
	{
		return sqrt((2. * height) / gravity);
	}

	/// @brief Calculates the braking distance from initial speed (v0) to target speed (v1) with deceleration (d).
	FUNC length braking_distance_formula(velocity v0, velocity v1, acceleration d)
	{
		return (square(v0) - square(v1)) / (2.0 * d);
	}

	/// @brief Calculates the acceleration needed from initial speed (v0) to target speed (v1) within distance (d).
	FUNC acceleration acceleration_for_distance_formula(velocity v0, velocity v1, length d)
	{
		return (square(v1) - square(v0)) / (2.0 * d);
	}

	/// @brief Calculates the acceleration from change in velocity (delta_v) and time interval (delta_t).
	FUNC acceleration acceleration_for_speed_formula(velocity delta_v, si::time delta_t)
	{
		return delta_v / delta_t;
	}

	/// @brief Calculates the final velocity based on initial velocity (i) with acceleration (a) for time (t).
	FUNC velocity final_velocity_formula(velocity i, acceleration a, si::time t)
	{
		return i + a * t;
	}

	/// @brief Calculates a pendulum's swing time based on its length (L) and local gravity (g).
	FUNC time pendulum_period_formula(length L, acceleration g)
	{
		return constant::tau * sqrt(L/g);
	}

	// Formulas for Vehicles
	// ---------------------

	/// @brief Calculates the revolutions per minute (RPM) from velocity (v) and wheel radius (r).
	FUNC dimensionless wheel_rpm_formula(velocity v, length r)
	{
		return v / (constant::tau * r) * 60_s;
	}

	/// @brief Calculates the wheel speed from wheel radius (r) and revolutions per minute (RPM).
	FUNC velocity wheel_speed_formula(length r, dimensionless RPM)
	{
		return constant::tau * r * (RPM / 60_s);
	}

	/// @brief Calculates the turning radius of wheeled vehicles.
	FUNC length turning_radius_of_vehicle_formula(length wheelbase, angle steering_angle, length tire_width)
	{
		return wheelbase / sin(steering_angle) + tire_width / 2.0;
	}

	/// @brief Calculates the G-force when accelerating from v0 to v1 within the given time.
	FUNC dimensionless acceleration_g_force_formula(velocity v0, velocity v1, time t)
	{
		return (v1 - v0) / (t * constant::g_n);
	}

	// Formulas for Aircraft
	// ---------------------

	/// @brief Calculates the true airspeed (TAS).
	FUNC velocity true_airspeed_formula(force lift_force, dimensionless lift_coefficient, area wing_surface, density air_density)
	{
		return sqrt((2.0 * lift_force) / (lift_coefficient * wing_surface * air_density));
	}

	/// @brief Calculates the lift force of an aircraft wing.
	FUNC force lift_force_of_wing_formula(dimensionless lift_coefficient, area wing_surface, density air_density, velocity true_air_speed)
	{
		return 0.5 * air_density * square(true_air_speed) * wing_surface * lift_coefficient;
	}

	/// @brief Calculates the Mach number from true airspeed (TAS) and local speed of sound.
	FUNC dimensionless TAS_to_Mach_formula(velocity TAS, velocity local_speed_of_sound)
	{
		return TAS / local_speed_of_sound;
	}

	/// @brief Calculates the true airspeed (TAS) from Mach number and local speed of sound.
	FUNC velocity Mach_to_TAS_formula(dimensionless Mach, velocity local_speed_of_sound)
	{
		return Mach * local_speed_of_sound;
	}

	/// @brief Calculates the dynamic-pressure from true airspeed (TAS) and local air density.
	FUNC pressure dynamic_pressure_formula(velocity TAS, density local_air_density)
	{
		return 0.5 * local_air_density * square(TAS);
	}

	/// @brief Calculates the ground speed from true airspeed (TAS), wind speed (W), and angle (a) between wind and intended track.
	FUNC velocity ground_speed_formula(velocity TAS, velocity W, angle a)
	{
		return sqrt(square(TAS) - square(W) * sin2(a)) - W * cos(a);
	}

	/// @brief Calculates the glide path from horizontal distance (h) and vertical height change (v).
	FUNC angle glide_path_formula(length h, length v)
	{
		return arctan2(v, h);
	}

	/// @brief Calculates the vertical speed from horizontal speed (s) and glide path (GP).
	FUNC velocity vertical_speed_formula(velocity s, angle GP)
	{
		return s * -arctan(GP);
	}

	/// @brief Calculates the vertical height from horizontal distance (d) and glide path (GP).
	FUNC length vertical_height_formula(length d, angle GP)
	{
		return d * tan(GP);
	}

	/// @brief Calculates the glide ratio from horizontal distance (h) and altitude lost (a).
	FUNC dimensionless glide_ratio_formula(length h, length a)
	{
		return h / a;
	}

	/// @brief Calculates the glide slope from vertical speed and horizontal speed.
	FUNC dimensionless glide_slope_formula(velocity vertical_speed, velocity horizontal_speed)
	{
		return arctan2(vertical_speed, horizontal_speed);
	}

	/// @brief Calculates the climb rate from ground speed (GS) and climb angle (a).
	FUNC velocity climb_rate_formula(velocity GS, angle a)
	{
		return sin(a) * GS;
	}

	/// @brief Calculates the turn radius from ground speed (GS) and bank angle (a).
	FUNC length aircraft_turn_radius_formula(velocity GS, angle a)
	{
		return square(GS) / (constant::g_n * tan(a));
	}

	// Formulas for Gravitation
	// ------------------------

	/// @brief Calculates the gravitational potential energy of a mass (m) at height (h) based on gravity (e.g. on Earth).
	FUNC energy gravitational_potential_energy_formula(mass m, length h, acceleration gravity)
	{
		return m * h * gravity;
	}

	/// @brief Calculates the attractive force between two bodies of masses (m1) and (m2) with distance (d) between their centres of mass.
	FUNC force gravitational_attractive_force_formula(mass m1, mass m2, length d)
	{
		return (constant::G * m1 * m2) / square(d);
	}

	/// @brief Calculates the escape velocity from a Mass (M) of body (e.g. a planet) with radius of body (r).
	FUNC velocity gravitational_escape_velocity_formula(mass M, length r)
	{
		return sqrt((2.0 * constant::G * M) / r);
	}

	/// @brief Calculates the flattening factor (f) of an astronomical object from radius to equator (Re) and radius to pole (Rp).
	FUNC dimensionless flattening_factor_formula(length Re, length Rp)
	{
		return (Re - Rp) / Re;
	}

	/// @brief Calculates the theoretical local gravity at latitude (lat) and height above MSL (h).
	FUNC acceleration local_gravity_formula(angle lat, length h)
	{
		auto IGF = 9.780327_m_per_s2 * (1.0 + 0.0053024 * sin2(lat) - 0.0000058 * sin2(2.0 * lat)); // International Gravity Formula
		auto FAC = -3.086e-6_m_per_s2 * meters(h); // Free Air Correction
		return IGF + FAC;
	}

	/// @brief Calculates the Schwarzschild radius of a black hole from it's mass (M).
	FUNC length Schwarzschild_radius_formula(mass M)
	{
		return (2.0 * constant::G * M) / square(constant::c);
	}

	/// @brief Calculates the orbital period from the sum of the masses of the two bodies (M) and the orbit's semi-major axis (a).
	FUNC si::time Keplers_third_law_formula(mass M, length a)
	{
		return 2.0 * constant::pi * sqrt(cube(a) / (constant::G * M));
	}

	/// @brief Calculates the orbital distance from the sum of the masses of the two bodies (M) and the orbital period (T).
	FUNC length Keplers_third_law_formula(mass M, time T)
	{
		return root<3>( (constant::G * M * square(T)) / (4 * square(constant::pi)));
	}

	// Various Formulas
	// ----------------

	/// @brief Calculates the wavelength from velocity (v) and frequency (f).
	FUNC length wavelength_formula(velocity v, frequency f)
	{
		return v / f;
	}

	/// @brief Calculates V(t) from peak voltage (V0), frequency (f), and time (t).
	FUNC potential sine_wave_formula(potential V0, frequency f, si::time t)
	{
		return V0 * sin(constant::tau * f * t);
	}

	/// @brief Calculates the speed of sound in air based on temperature (T).
	FUNC velocity speed_of_sound_in_air_formula(temperature T)
	{
		double adiabatic_index = 1.4; // for air
		auto M = 0.0289645_kg_per_mol; // molar mass of the gas
		return sqrt((adiabatic_index * constant::R * T) / M);
	}

	/// @brief Calculates the fluid pressure from density (p) in depth (h) and gravity (g).
	FUNC pressure fluid_pressure_formula(density p, length h, acceleration g)
	{
		return p * h * g;
	}

	/// @brief Calculates the drag force based on mass density of the fluid (p), flow velocity (u), drag coefficient (cd) and reference area (A).
	FUNC force drag_in_fluid_formula(density p, velocity u, dimensionless cd, area A)
	{
		return 0.5 * p * (u * u) * cd * A;
	}

	/// @brief Calculates the frequency of a chromatic music note.
	FUNC frequency frequency_of_chromatic_note_formula(int note, int reference_note, frequency reference_frequency)
	{
		return std::pow(std::pow(2., 1. / 12.), note - reference_note) * reference_frequency;
	}

	FUNC auto Newtons_motion_formula(length s0, velocity v0, acceleration a, time t)
	{
		return s0 + v0 * t + 0.5 * a * t * t;
	}

	/// @brief Calculates the wind chill (feels like temperature, 2001 North American formula).
	FUNC temperature windchill_temperature_formula(temperature air_temperature, velocity wind_speed)
	{
		auto T = celsius(air_temperature); // dry-bulb air temperature in °C
		auto V = wind_speed / 1_km_per_h;  // wind speed at 10 m in km/h
		return celsius(13.12 + 0.6215*T - 11.37*std::pow(V,0.16) + 0.3965*T*std::pow(V,0.16));
	}

	/// @ brief Calculates the wind speed 10m above the surface from Beaufort scale (0=calm to 12=hurricane) 
	FUNC velocity Beaufort_wind_speed_formula(dimensionless B)
	{
		return m_per_s(0.836 * std::pow(B, 3./2.));
	}

	/// @brief Returns the temperature gradient per kilometer for the given geopotential altitude.
	FUNC temperature temperature_gradient_formula(length altitude)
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

	/// @brief Calculates the density of dry air.
	FUNC density density_of_dry_air_formula(pressure air_pressure, temperature air_temperature)
	{
		return air_pressure / (constant::R_dry_air * air_temperature);
	}

	/// @brief Calculates the density from mass (m) and volume (V).
	FUNC density density_formula(mass m, volume V)
	{
		return m / V;
	}

	/// @brief Calculates the mass from density (p) and volume (V).
	FUNC mass mass_formula(density p, volume V)
	{
		return p * V;
	}

	/// @brief Calculates the volume from mass (m) and density (p).
	FUNC volume volume_formula(mass m, density p)
	{
		return m / p;
	}

	/// @brief Calculates the human body-mass index (BMI) from body mass (m) and standing height (h).
	FUNC dimensionless BMI_formula(mass m, length h)
	{
		return (m / square(h)) / 1_kg_per_m2;
	}

	/// @brief Calculates the consumed electrical power of a current (I) and potential (U).
	FUNC auto consumed_electrical_power_formula(current I, potential U)
	{
		return I * U;
	}

	/// @brief Calculates the sound intensity of a sound source from a distance.
	FUNC auto sound_intensity_formula(power power_of_sound_source, length distance_from_sound_source)
	{
		return power_of_sound_source / (2. * constant::tau * square(distance_from_sound_source));
	}

	/// @brief Calculates the max height of a bullet (without force of drag, wind, etc.), based on:
	///        initial launch velocity (v0), initial height (h), launch angle (a), and gravitation (g).
	FUNC length ballistic_max_height_formula(velocity v0, length h, angle a, acceleration g)
	{
		return h + square(v0 * sin(a)) / (2.0 * g);
	}

	/// @brief Calculates the max range of a bullet (without force of drag, wind, etc.), based on:
	///        initial launch velocity (v0), initial height (h), launch angle (a), and gravitation (g).
	FUNC length ballistic_max_range_formula(velocity v0, length h, angle a, acceleration g)
	{
		return ((v0 * sin(a) + sqrt(square(v0 * sin(a)) + 2.0 * g * h)) / g) * cos(a) * v0;
	}

	/// @brief Calculates the flight time of a bullet (without force of drag, wind, etc.), based on:
	///        initial launch velocity (v0), initial height (h), launch angle (a), and gravitation (g).
	FUNC time ballistic_travel_time_formula(velocity v0, length h, angle a, acceleration g)
	{
		return (v0 * sin(a) + sqrt(square(v0 * sin(a)) + 2.0 * g * h)) / g;
	}

	/// @brief Calculates the amount of energy absorbed (E) from a source of radiation by some material per mass (m).
	FUNC specific_energy absorbed_dose_formula(energy E, mass m)
	{
		return E / m;
	}

	/// @brief Calculates the wind turbine power output from air density (p), area of the disc (A), wind speed at hub height (v), and a ratio (0.35-0.45 for a good modern rot).
	FUNC power wind_turbine_power_formula(density p, area A, velocity v, dimensionless Cp)
	{
		return 0.5 * p * A * cube(v) * Cp;
	}

	/// @brief Returns the minimum velocity in the given array.
	FUNC velocity min_of_array(velocity arr[], int n)
	{
		if (n < 1)
			return m_per_s(0);
		velocity minimum = arr[0];
		for (int i = 1; i < n; ++i)
			if (arr[i] < minimum)
				minimum = arr[i];
		return minimum;
	}

	/// @brief Returns the maximum velocity in the given array.
	FUNC velocity max_of_array(velocity arr[], int n)
	{
		if (n < 1)
			return m_per_s(0);
		velocity maximum = arr[0];
		for (int i = 1; i < n; ++i)
			if (arr[i] > maximum)
				maximum = arr[i];
		return maximum;
	}

	/// @brief Returns the average velocity in the given array.
	FUNC velocity avg_of_array(velocity arr[], int n)
	{
		if (n < 1)
			return m_per_s(0);
		velocity sum = m_per_s(0);
		for (int i = 0; i < n; ++i)
			sum += arr[i];
		return sum / n;
	}

	/// @brief Returns the sum of all velocities in the given array.
	FUNC velocity sum_of_array(velocity arr[], int n)
	{
		velocity sum = m_per_s(0);
		for (int i = 0; i < n; ++i)
			sum += arr[i];
		return sum;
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

} // end of namespace
 
#undef FUNC
