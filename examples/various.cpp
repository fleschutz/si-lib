/// @file   examples/various.cpp
/// @brief  Contains 34 various examples 

#include <iostream>
#include "datasets/all.h"
using namespace std;
using namespace si;

void various_examples() {

    cout << endl << "    === VARIOUS EXAMPLES ===" << endl;

    mass m   = 1_kg;
    energy E = m * square(constant::speed_of_light);
    cout << " 1. The potential energy per kilogram is: " << E << endl;


    cout << " 2. How long is the hypotenuse in a 3m x 4m right triangle? ";
    length a = 3_m;
    length b = 4_m;
    length c = sqrt(square(a) + square(b));
    cout << c << endl;


    cout << " 3. What's the kinetic energy of a mid-size 5000lb SUV at 30mph? ";
    auto SUV_mass   = 5000_lb; 
    auto SUV_speed  = 30_mi_per_h;
    auto SUV_energy = kinetic_energy_formula(SUV_mass, SUV_speed);
    cout << SUV_energy << " or " << to_equivalent(SUV_energy) << endl;


    cout << " 4. The local gravity at Mount Everest's peak is... ";
    auto Everest_latitude = 27.986065_deg;
    auto Everest_height   = 8848_m;
    auto Everest_gravity  = local_gravity_formula(Everest_latitude, Everest_height);
    cout << Everest_gravity << endl;


    cout << " 5. What's Donald Trump's body-mass index (BMI)? ";
    auto Donalds_weight = 102_kg;
    auto Donalds_height = 190_cm;
    cout << BMI_formula(Donalds_weight, Donalds_height) << endl;


    cout << " 6. The fuel efficiency of a car driving 400 miles and consuming 15 US gallons is... ";
    auto distance_driven = 400_mi;
    auto fuel_consumed   = 15_US_gal;
    auto fuel_efficiency = (fuel_consumed * 100_km) / distance_driven;
    cout << fuel_efficiency << " (per 100km)" << endl;


    cout << " 7. What's the frequency and wavelength of the high 'c' music note? ";
    auto high_c_frequency = 1046.5_Hz;
    auto wavelength       = wavelength_formula(constant::speed_of_sound, high_c_frequency);
    cout << high_c_frequency << " and " << wavelength << " or " << to_equivalent(wavelength) << endl;


    cout << " 8. What's the population density on Earth (people per km² of land area)? ";
    dimensionless Earth_population  = 8.2e9;
    auto Earth_land_area            = 148'940'000_km2;
    auto population_density         = Earth_population / Earth_land_area;
    cout << population_density << endl;


    cout << " 9. How much land area would be available for each person on Earth? ";
    auto per_person = Earth_land_area / Earth_population;
    cout << per_person << endl;


    cout << "10. Which radioactive chemical elements melt above 2500K? ";
    for (auto& element : chemical_elements) {
        if (element.melting_point > 2500_K && element.radioactive)
            cout << element.name << " at " << element.melting_point << ", ";
    }
    cout << endl;


    cout << "11. What's the glide path of an aircraft on final at 10mi distance in 3000ft height? ";
    auto distance_on_final = 10_nmi;
    auto height_on_final   = 3000_ft;
    auto glide_path        = glide_path_formula(distance_on_final, height_on_final);
    cout << si::to_string(glide_path) << endl;


    cout << "12. What's the windchill temperature of 5°C air temperature at 55km/h wind? ";
    auto air_temperature  = 5_degC;
    auto wind_speed       = 55_km_per_h;
    auto windchill_temp   = windchill_temperature_formula(air_temperature, wind_speed);
    cout << windchill_temp << " or " << to_equivalent(windchill_temp) << endl;


    cout << "13. What's the surface area and volume of a 30cm x 1cm pizza? ";
    auto pizza_radius  = 30_cm / 2;
    auto pizza_height  = 1_cm;
    auto pizza_area    = area_of_circle_formula(pizza_radius);
    auto pizza_volume  = volume_of_cylinder_formula(pizza_radius, pizza_height);
    cout << pizza_area << " and " << pizza_volume << endl;


    cout << "14. What's the filament length of a 750g PLA roll with 2.85mm diameter? ";
    auto filament_weight    = 750_g;
    auto filament_diameter  = 2.85_mm;
    auto density_of_PLA     = 1.24_g_per_cm3;
    auto filament_volume    = filament_weight / density_of_PLA;
    auto filament_length    = filament_volume / (constant::pi * square(filament_diameter / 2.0));
    cout << filament_length << " or " << to_equivalent(filament_length) << endl;


    cout << "15. What's the surface area and volume of a soccer ball? ";
    auto ball_circumference  = 70_cm; // (69-71cm for FIFA ball size 5)
    auto ball_radius         = radius_of_circumference_formula(ball_circumference);
    auto ball_area           = area_of_sphere_formula(ball_radius);
    auto ball_volume         = volume_of_sphere_formula(ball_radius);
    cout << ball_area << " and " << ball_volume << endl;


    cout << "16. What's the lift force of an A380 wing at sea level with 284km/h rotation speed? ";
    auto wing_surface              = 845_m2;
    dimensionless lift_coefficient = 1.3939;
    auto air_density               = 1.2250_kg_per_m3; // at sea level at 15°C (59°F)
    auto air_speed                 = 284_km_per_h;
    auto lift_force                = lift_force_of_wing_formula(lift_coefficient, wing_surface, air_density, air_speed);
    cout << lift_force << endl;


    cout << "17. What's the sound intensity of a 1W loudspeaker in 1m distance? ";
    auto loudspeaker_power     = 1_W;
    auto loudspeaker_distance  = 1_m;
    auto sound_intensity       = sound_intensity_formula(loudspeaker_power, loudspeaker_distance);
    cout << sound_intensity << " or " << to_equivalent(sound_intensity) << endl;


    cout << "18. What's the max diving time in salt water in 10m depth using a 10l bottle? ";
    auto average_breathing  = 20_l_per_min;
    auto bottle_volume      = 10_l;
    auto bottle_pressure    = 150_bar;
    auto dive_depth         = 10_m;
    auto salt_water_density = 1033.23_kg_per_m3;
    auto air_pressure       = 1013.25_hPa;
    auto water_pressure     = salt_water_density * constant::g_n * dive_depth + air_pressure;
    auto max_time           = (bottle_volume * bottle_pressure) / (average_breathing * water_pressure);
    cout << max_time << endl;


    cout << "19. What's the sum of 1m + 1km + 1nmi + 1ft + 1in? ";
    auto total_length = 1_m + 1_km + 1_nmi + 1_ft + 1_in;
    cout << total_length << endl;


    cout << "20. What's the sum of 1 byte + 1kB + 1MB + ... + 1QB? ";
    auto byte_sum = 1_byte + 1_kB + 1_MB + 1_GB + 1_TB + 1_PB + 1_EB + 1_ZB + 1_YB + 1_RB + 1_QB;
    cout << byte_sum << endl;


    cout << "21. What's the radar's geometrical horizon at 30ft height? ";
    auto Earth_radius         = 6371.009_km;
    auto Radar_station_height = 30_ft;
    auto distance             = sqrt((Earth_radius + Radar_station_height) * (Earth_radius + Radar_station_height) - Earth_radius * Earth_radius);
    cout << distance << " or " << to_equivalent(distance) << endl;


    cout << "22. What are the details of a 10m x 1m oak timber log? ";
    auto log_length     = 10_m;
    auto log_diameter   = 1_m;
    auto dry_oak_weight = 710_kg_per_m3; 
    auto dry_oak_power  = 4.2_kWh_per_kg;
    auto area           = area_of_cylinder_formula(log_diameter / 2, log_length);
    auto volume         = volume_of_cylinder_formula(log_diameter / 2, log_length);
    auto weight         = volume * dry_oak_weight;
    auto power          = weight * dry_oak_power;
    cout << area << " area, " << volume << " volume, " << weight << " weight, " << power << endl;


    cout << "23. What's the min cable wire size for 100m copper, 230V, 30A max? ";
    auto conductor_resistivity  = 1.7241e-8_Ohm_m; // for copper
    auto cable_length           = 100_m;
    auto max_current            = 30_A;
    auto allowable_voltage_drop = 10_V; 
    auto A = (2.0 * conductor_resistivity * cable_length * max_current) / allowable_voltage_drop;
    cout << A << endl;


    cout << "24. What's the voltage of a capacitor (5V, 0.47µF, 4.7KOhm) after 10ms? ";
    auto CC   = 0.47_uF;
    auto V0   = 5_V;
    auto RR   = 4.7_kOhm;
    auto time = 10_ms;
    auto V1   = V0 * exp(-time / (RR * CC));
    cout << V1 << endl;


    cout << "25. What are the frequencies and wavelengths of all musical notes? ";
    for (auto& note : musical_notes) {
        auto wavelength = wavelength_formula(constant::speed_of_sound, note.frequency);
        cout << note.name << (char)('0' + note.octave) << "=" << note.frequency << "," << wavelength << " ";
    }
    cout << endl;


    cout << "26. What's the power of a 15PS motorcycle with 200kg weight? ";
    auto engine_power           = 15_PS;
    auto motorcycle_mass        = 200_kg;
    auto power_to_weight_ratio  = motorcycle_mass / engine_power;
    cout << engine_power << " and " << power_to_weight_ratio << endl;


    cout << "27. How many wine bottles (750ml) are needed for 1 hectoliter? ";
    auto total_volume       = 1_hl;
    auto volume_per_bottle  = 750_ml;
    auto number_of_bottles  = total_volume / volume_per_bottle;
    cout << number_of_bottles << endl;


    cout << "28. What are the 220V AC voltages within a tenth second? ";
    for (auto time = 0_s; time < 0.1_s; time += 0.005_s) {
        auto peak_voltage = 220_V;
        auto sample_rate  = 50_Hz;
        cout << sine_wave_formula(peak_voltage, sample_rate, time) << ", ";
    }
    cout << endl;


    cout << "29. Applying a perpendicular force of 500N to a 20cm long lever results in... ";
    auto force_applied  = 500_N;
    auto lever_arm      = 20_cm;
    auto angle_of_force = 90_deg;
    auto torque         = lever_arm * force_applied * si::sin(angle_of_force);
    cout << torque << " of torque" << endl;


    cout << "30. What's the total area and weight of 500 papers in A4 format (80g/m²)? ";
    length A4_paper_width   = 210_mm;
    length A4_paper_height  = 297_mm;
    auto total_area         = 500 * A4_paper_width * A4_paper_height;
    auto total_weight       = total_area * 80_g_per_m2;
    cout << total_area << " and " << total_weight << endl;


    cout << "31. Calculate the total harddisk size by CHS geometry... ";
    auto cylinders      = 8032;
    auto heads          = 16;
    auto sectors        = 63;
    auto sector_size    = 512_byte;
    auto HDD_total_size = cylinders * heads * sectors * sector_size;
    cout << HDD_total_size << endl;


    cout << "32. What's the data density of a 4GB/8platter/2.5'' hardisk? ";
    auto platters           = 8;
    auto platter_diameter   = 2.5_in;
    auto area_per_platter   = area_of_circle_formula(platter_diameter / 2.0);
    auto data_density       = HDD_total_size / platters / area_per_platter;
    cout << data_density << endl;


    cout << "33. What's the direct distance between Singapore and Tokyo? ";
    auto Singapore_lat  = 1.3521_deg;
    auto Singapore_long = 103.8198_deg;
    auto Tokyo_lat      = 35.6762_deg;
    auto Tokyo_long     = 139.6503_deg;
    auto dist           = distance_on_sphere_formula(Singapore_lat, Singapore_long, Tokyo_lat, Tokyo_long);
    cout << dist << " or " << to_equivalent(dist) << endl;


    cout << "34. Who are the nearest airport neighbours? ";
    length nearestDistance = 999999_km;
    std::string nearest1 = "", nearest2 = "";
    for (const auto& airport1 : airports) { 
        for (const auto& airport2 : airports) { 
            if (&airport2 <= &airport1)
                continue; // already done
            auto distance = distance_on_sphere_formula(airport1.latitude, airport1.longitude, airport2.latitude, airport2.longitude);
            if (distance > nearestDistance)
                continue;
            nearestDistance = distance;
            nearest1 = airport1.name;
            nearest2 = airport2.name;
        }
    }
    cout << nearest1 << " and " << nearest2 << " with only " << nearestDistance << " in between" << endl;
}
