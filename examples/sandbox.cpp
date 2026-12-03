/// @file   examples/sandbox.cpp

#include <si/core.h> 
using namespace si;
#define let constexpr auto

void sandbox() {

    std::cout << "    === SANDBOX ===" << std::endl;

    let floor_length = 15_ft;
    let floor_width  =  4_ft;
    let floor_height =  7_ft;

    let floor_area   = floor_length * floor_width;
    let floor_volume = floor_length * floor_width * floor_height;

    std::cout << "Area:   " << floor_area << " or " << to_equivalent(floor_area) << std::endl
                 "Volume: " << floor_volume << " or " << to_equivalent(floor_volume) << std::endl;
}
