/// @file   examples/astronomy.cpp
/// @brief  Contains 13 examples regarding astronomy.

#include <iostream>
#include "datasets/astronomy.h"
using namespace std;
using namespace si;

void astronomy_examples() {

    cout << "    === ASTRONOMY EXAMPLES ===" << endl;
    cout << " 1. The travel time of sun light to Earth is... ";
    cout << (Earth.mean_distance_to_Sun / constant::c) << endl;


    cout << " 2. The travel time to Alpha Centauri at 10% the speed of light takes... ";
    auto distance_to_Alpha_Centauri = 4.37_ly;
    auto travel_speed               = 10_pct * constant::c;
    auto travel_time                = distance_to_Alpha_Centauri / travel_speed;
    cout << travel_time << endl;


    cout << " 3. The attractive force between Sun and Earth is... ";
    auto Sun_mass    = 1.988416E30_kg;
    cout << gravitational_attractive_force_formula(Sun_mass, Earth.mass, Earth.mean_distance_to_Sun) << endl;


    cout << " 4. The attractive force between Earth and Moon is... ";
    cout << gravitational_attractive_force_formula(Earth.mass, Moon.mass, Moon.mean_distance_to_Earth) << endl;


    cout << " 5. The impact energy of a 50m asteroid at 50,000km/h is... ";
    auto asteroid_diameter = 50_m;
    auto asteroid_density  = 2500_kg_per_m3; // mostly estimated only 
    auto asteroid_velocity = 50'000_km_per_h; // range is usually 50,000..100.000km/h
    auto asteroid_volume   = volume_of_sphere_formula(asteroid_diameter / 2.0);
    auto asteroid_mass     = asteroid_volume * asteroid_density;
    auto impact_energy     = kinetic_energy_formula(asteroid_mass, asteroid_velocity);
    cout << impact_energy << " or " << to_equivalent(impact_energy) << endl;


    cout << " 6. The wavelength of hydrogen (H2) in vacuum is... ";
    auto H2_frequency  = 1420.4057517682_MHz;
    auto H2_wavelength = wavelength_formula(constant::c, H2_frequency);
    cout << H2_wavelength << " or " << to_equivalent(H2_wavelength) << endl;


    cout << " 7. Moons bigger than our Earth's moon are... ";
    for (auto& moon : moons) {
        if (moon.mean_radius > 1737.5_km)
            cout << moon.planet << "'s " << moon.name << " (ø=" << moon.mean_radius * 2. << "), ";
    }
    cout << endl;


    cout << " 8. The min speed required to escape from the planets are... ";
    for (auto& planet : planets) {
        auto speed = gravitational_escape_velocity_formula(planet.mass, planet.diameter / 2.0);
        cout << planet.name << "=" << speed << " or " << to_equivalent(speed) << ", ";
    }
    cout << endl;


//    cout << " 9. Exoplanets that are life-friendly and quite near are... ";
//    for (auto& exoplanet : exoplanets) {
//        if (exoplanet.number_of_stars == 0)
//            continue;   // too cold without a star
//        if (exoplanet.equilibrium_temperature < -40_degC || exoplanet.equilibrium_temperature > 40_degC)
//            continue;   // too cold or too hot
//        if (exoplanet.eccentricity >= 0.02)
//            continue;   // orbit too elliptic or even parabolic 
//        if (exoplanet.distance > 3_pc || exoplanet.distance == 0_m)
//            continue;   // too far away or distance unknown yet
//        cout << "'" << exoplanet.name << "' @ " << exoplanet.hostname << " in " << exoplanet.distance << ", ";
//    }
//    cout << endl;


    cout << "10. The estimated total distance the Earth has travelled is... ";
    auto distance_per_year     = circumference_of_circle_formula(Earth.mean_distance_to_Sun);
    auto Earth_year            = 365.25_days;
    auto Earth_age             = Earth_year * 4.5e12;
    auto distance_total        = distance_per_year * (Earth_age / Earth_year);
    cout << distance_total << endl;


    cout << "11. The ballistic max height/range/flight time of a bullet fired 45° on Moon's surface is... ";
    auto muzzle_velocity    = 1000_m_per_s;
    auto altitude           = 0_m;
    auto launch_angle       = 45_deg;
    auto bullet_max_height  = ballistic_max_height_formula(muzzle_velocity, altitude, launch_angle, Moon.surface_gravity);
    auto bullet_max_range   = ballistic_max_range_formula(muzzle_velocity, altitude, launch_angle, Moon.surface_gravity);
    auto bullet_flight_time = ballistic_travel_time_formula(muzzle_velocity, altitude, launch_angle, Moon.surface_gravity);
    cout << bullet_max_height << ", " << bullet_max_range << ", " << bullet_flight_time << endl;


    cout << "12. The sum of the masses of all moons in the solar system is... ";
    auto total_mass = 0_kg;
    for (auto& moon : moons) {
        auto volume = volume_of_sphere_formula(moon.mean_radius);
        total_mass += volume * moon.mean_density;
    }
    cout << total_mass << " or " << to_equivalent(total_mass) << endl;


    cout << "13. The event horizon of our galaxy's black hole (Sagittarius A*) is... ";
    auto Sagittarius_A_mass = 8.54e36_kg;
    auto radius             = Schwarzschild_radius_formula(Sagittarius_A_mass);
    cout << radius << " or " << to_equivalent(radius) << " (Schwarzschild radius)" << endl;


    cout << "14. The exact Earth's orbital period around the Sun is... ";
    auto orbital_period = Keplers_third_law_formula(Sun.mass + Earth.mass, Earth.mean_distance_to_Sun);
    cout << orbital_period << " or " << to_scientific(orbital_period) << endl;


    cout << "15. Calculate the details of a 1250kg satellite in 7200km height... ";
    auto sat_mass           = 1250_kg;
    auto sat_orbital_radius = 7200_km;
    auto sat_speed          = sqrt((constant::G * Earth.mass) / sat_orbital_radius);
    auto sat_orbital_period = (2. * constant::pi * sat_orbital_radius) / sat_speed;
    auto sat_centripetal_acceleration = square(sat_speed) / sat_orbital_radius;
    auto sat_gravitational_force = sat_mass * sat_centripetal_acceleration;
    cout << sat_speed << " speed, laps Earth in " << sat_orbital_period << ", " << sat_centripetal_acceleration << " centripetal acceleration, gravity pulls at " << sat_gravitational_force << endl << endl;
}
