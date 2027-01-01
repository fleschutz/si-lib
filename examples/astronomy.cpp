/// @file   examples/astronomy.cpp
/// @brief  Contains 15 astronomy examples.

#include <iostream>
#include "datasets/astronomy.h"
using namespace std;
using namespace si;

void astronomy_examples() {

    cout << endl << "    === ASTRONOMY EXAMPLES ===" << endl;

    cout << " 1. What's the travel time of sun light to Earth? ";
    cout << (Earth.mean_distance_to_Sun / constant::c) << endl;


    cout << " 2. What's the travel time to Alpha Centauri at 10% the speed of light? ";
    auto distance_to_Alpha_Centauri = 4.37_ly;
    auto travel_speed               = 10_pct * constant::c;
    auto travel_time                = distance_to_Alpha_Centauri / travel_speed;
    cout << travel_time << endl;


    cout << " 3. What's the attractive force between Sun and Earth? ";
    auto Sun_mass    = 1.988416E30_kg;
    cout << gravitational_attractive_force_formula(Sun_mass, Earth.mass, Earth.mean_distance_to_Sun) << endl;


    cout << " 4. What's the attractive force between Earth and Moon? ";
    cout << gravitational_attractive_force_formula(Earth.mass, Moon.mass, Moon.mean_distance_to_Earth) << endl;


    cout << " 5. What's the impact energy of an 50m asteroid at 50,000km/h? ";
    auto asteroid_diameter = 50_m;
    auto asteroid_density  = 2500_kg_per_m3; // mostly estimated only 
    auto asteroid_velocity = 50'000_km_per_h; // range is usually 50,000..100.000km/h
    auto asteroid_volume   = volume_of_sphere_formula(asteroid_diameter / 2.0);
    auto asteroid_mass     = asteroid_volume * asteroid_density;
    auto impact_energy     = kinetic_energy_formula(asteroid_mass, asteroid_velocity);
    cout << impact_energy << " or " << to_equivalent(impact_energy) << endl;


    cout << " 6. What's the wavelength of hydrogen (H2) in vacuum? ";
    auto H2_frequency  = 1420.4057517682_MHz;
    auto H2_wavelength = wavelength_formula(constant::c, H2_frequency);
    cout << H2_wavelength << " or " << to_equivalent(H2_wavelength) << endl;


    cout << " 7. Which moons are bigger than our Earth moon? ";
    for (auto& moon : moons) {
        if (moon.mean_radius > 1737.5_km)
            cout << moon.planet << "'s " << moon.name << " (ø=" << moon.mean_radius * 2. << "), ";
    }
    cout << endl;


    cout << " 8. What's the min speed required to escape from the planets? ";
    for (auto& planet : planets) {
        auto speed = gravitational_escape_velocity_formula(planet.mass, planet.diameter / 2.0);
        cout << planet.name << "=" << speed << " or " << to_equivalent(speed) << ", ";
    }
    cout << endl;


    cout << " 9. What's the estimated total distance the Earth has travelled so far? ";
    auto distance_per_year  = circumference_of_circle_formula(Earth.mean_distance_to_Sun);
    auto Earth_year         = 365.25_days;
    auto Earth_age          = Earth_year * 4.5e12;
    auto total_distance     = distance_per_year * (Earth_age / Earth_year);
    cout << total_distance << " or " << to_equivalent(total_distance) << endl;


    cout << "10. The ballistic max height/range/flight time of a bullet fired 45° on Moon's surface is... ";
    auto muzzle_velocity    = 1000_m_per_s;
    auto altitude           = 0_m;
    auto launch_angle       = 45_deg;
    auto bullet_max_height  = projectile_max_height_formula(muzzle_velocity, altitude, launch_angle, Moon.surface_gravity);
    auto bullet_range       = projectile_range_formula(muzzle_velocity, altitude, launch_angle, Moon.surface_gravity);
    auto bullet_time_of_flight= projectile_time_of_flight_formula(muzzle_velocity, altitude, launch_angle, Moon.surface_gravity);
    cout << bullet_max_height << ", " << bullet_range << ", " << bullet_time_of_flight << endl;


    cout << "11. What's the sum of the masses of all moons in the solar system? ";
    auto total_mass = 0_kg;
    for (auto& moon : moons) {
        auto volume = volume_of_sphere_formula(moon.mean_radius);
        total_mass += volume * moon.mean_density;
    }
    cout << total_mass << " or " << to_equivalent(total_mass) << endl;


    cout << "12. What's the event horizon of our galaxy's black hole (Sagittarius A*)? ";
    auto Sagittarius_A_mass = 8.54e36_kg;
    auto radius             = Schwarzschild_radius_formula(Sagittarius_A_mass);
    cout << radius << " or " << to_equivalent(radius) << " (Schwarzschild radius)" << endl;


    cout << "13. What is the exact Earth's orbital period around the Sun? ";
    auto Earth_orbital_period = orbital_period_formula(Sun.mass + Earth.mass, Earth.mean_distance_to_Sun);
    cout << Earth_orbital_period << " or " << to_scientific(Earth_orbital_period) << endl;


    cout << "14. What are the orbital details of the International Space Station (ISS)? ";
    auto ISS_mass            = 420'000_kg;
    auto orbital_radius      = Earth.mean_radius + 408.0_km; // above ground level
    auto orbital_speed       = sqrt((constant::G * Earth.mass) / orbital_radius);
    auto orbital_period      = (2. * constant::pi * orbital_radius) / orbital_speed;
    auto centripetal_accel   = square(orbital_speed) / orbital_radius;
    auto gravitational_force = ISS_mass * centripetal_accel;
    cout << orbital_speed << ", " << orbital_period << "/lap, " << (24_h / orbital_period) << " laps/24h, " << centripetal_accel << " centripetal acceleration, Earth attractive force is " << gravitational_force << endl;


//    cout << "15. Which exoplanets are life-friendly and quite near? ";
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
}
