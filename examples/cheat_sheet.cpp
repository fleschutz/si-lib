#include <si/core.h> 

void cheat_sheet() {   using namespace si;

    // Assignments
    // -----------
    length a = 3_m;                // user-defined literal
    auto   b = 3_m;                // with auto
    length c = meters(3);          // construct from number
    length d = 3 * 1_m;            // multiply with a quantity
    length e = to_length("3m");    // string to length conversion
    // length bad = 1_kg;          // ERROR: Units do not match

    // Comparisons
    // -----------
    bool good = (1_m > 1_ft);      // correct 
    // bool bad = (1_m > 1_kg);    // ERROR: Units do not match
    if (a) { }                     // check for non-zero
    if (!a) { }                    // check for zero
    if (a == si::zero) { }         // check for zero in any unit
    length lo = min(1_m, 2_m);     // minimum of two quantities
    length hi = max(1_m, 2_m);     // maximum of two quantities
    length in = clamp(a, 0_m, 5_m);// clamp between two quantities
    std::vector<length> v = { 1_m, 2_m, 3_m };
    length low = min(v);           // min quantity in vector
    length high = max(v);          // max quantity in vector

    // Calculations
    // ------------
    auto t = 1_h + 7_min + 9_s;    // time added
    area A = a * b;                // area from length by length
    volume V = A * 10_ft;          // volume from area by height
    density D = 1_kg / V;          // density from mass per volume
    velocity S = 1_km / 1_h;       // speed from distance per time
    frequency F = 100 / 1_s;       // frequency from number per time
    charge Q = 1_A * 1_h;          // electric charge from ampere-hours
    resistance R = 1_V / 1_A;      // electrical resistance from volt per ampere
    temperature T = 10_degC + 5_K; // different units
    auto DS = 5_TB / 1_s;          // data speed from data size per time
    length W = wavelength_formula(constant::c, 100_Hz); // using a formula

    // Loops
    // -----
    for (auto t = 0_s; t < 5_min; t += 1_s) { } // 0 to 5min in 1s steps
  
    // Exports
    // -------
    length len = 42_m;
    auto e1 = meters(len);         // cast to number (=42.0)
    auto e2 = len / 1_m;           // divide to a number (=42.0)
    auto e3 = to_string(len);      // convert to a string using SI units (="42.0 m")
    auto e4 = to_equivalent(len);  // convert to a string using equivalent units (="45.93 yd")
    auto e5 = to_scientific(len);  // convert to a string in scientific notation (="4.200×10^1 m)
    auto e6 = to_percent(len,84_m);// convert to a string as percentage (="50%")
    std::cout << len << std::endl; // output in SI units ("42.0 m", uses to_string())

    // Angles
    // ------
    angle a1 = 180_deg;            // 180°
    angle a2 = radians(constant::pi); // or π
    angle a3 = 3.14_rad;           // or as radian
    angle a4 = 3'141.5_mrad;       // or as milliradian 
    angle a5 = 10800_arcmin;       // or as arcminutes
    angle a6 = 648000_arcsec;      // or as arcseconds
    angle a7 = radians(3.14);      // or constructed from number

    // Ratios
    // ------
    dimensionless r1 = 0.1;        // 1/10
    dimensionless r2 = 10_pct;     // or as percentage (%)
    dimensionless r3 = 1000_bp;    // or as basis points
    dimensionless r4 = 100'000_ppm;// or as parts per million
    dimensionless r5 = 100'000'000_ppb; // or as parts per billion
    dimensionless r6 = 100'000'000'000_ppt; // or as parts per trillion

    // Math Functions
    // --------------
    auto m1 = square(3_ft);        // returns 9ft²
    auto m2 = sqrt(9_ft2);         // returns 3ft
    auto m3 = cube(3_ft);          // returns 27ft³
    auto m4 = si::sin(1_deg) + si::cos(2_deg) + si::tan(3_deg); // sin, cos, tan
    auto m5 = arcsin(1) + arccos(2) + arctan(3);                // inverse sin, cos, tan
    auto m6 = sin2(1_deg) + sin2(2_deg) + tan2(3_deg);          // sin²x, cos²x, or tan²x
    auto m7 = arctan2(1_m, 1_m) + arctan2(2_deg, 2_deg);        // 2-argument arctangent
    auto m8 = mean(1_m, 3_m);      // arithmetic mean (=2m)
    auto m9 = mean(v);             // arithmetic mean of vector (=2m)
    auto m10= mix(1_m, 3_m, 0.5);  // linear interpolation (=2m)
    auto m11= round(2.9_m, 1_m);   // round to nearest 1m-step (=3m)
    auto m12= sum(v);              // sum of vector (=6m)

    // Helper Functions
    // ----------------
    length h1 = abs(-7_m);         // absolute quantity (=7m)
    int h2    = sign(-7_m);        // sign of quantity (-1, 0, or 1)
    auto h3   = inverse(250_Hz);   // inverse or 1/x (=0.004s)
    swap(m8, m9);                  // swap content of two quantities

    // Own Units and Constants
    // -----------------------
    auto smoot = unit<length, 17018, 10000>(); // Oliver R Smoot's height (https://en.wikipedia.org/wiki/Smoot)
    auto Harvard_bridge_length = smoot(364.4);

    constexpr length MEGA_SMOOT = smoot(1e6);
}
