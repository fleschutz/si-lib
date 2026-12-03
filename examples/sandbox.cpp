/// @file   examples/sandbox.cpp

#include <si/core.h> 
using namespace si;
#define let constexpr auto

void sandbox() {

    std::cout << "    === SANDBOX ===" << std::endl;

    let floor_length = 15_ft;
    let floor_width  =  4_ft;
    let floor_height =  7_ft;

    let tiles_area   = floor_length * floor_width;
    let color_area   = floor_length * floor_width + 2 * floor_width * floor_height;

    std::cout << "Tiles needed: " << tiles_area << " or " << to_equivalent(tiles_area) << std::endl
              << "Color needed: " << color_area << " or " << to_equivalent(color_area) << std::endl;
}
