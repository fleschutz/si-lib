/// @file   examples/sandbox.cpp
#include <si/core.h> 

void sandbox() {   using namespace si;

    auto hallway_length = 15_ft;
    auto hallway_width  = 36_in;
    auto hallway_height =  7_ft;
    auto one_tile       = 18_in * 18_in;

    auto tile_area      = hallway_length * hallway_width;
    auto color_area     = hallway_length * hallway_width + 2 * hallway_length * hallway_height;

    std::cout << "We need " << tile_area / one_tile << " tiles and color for " << color_area << " or " << to_equivalent(color_area) << std::endl;
}
