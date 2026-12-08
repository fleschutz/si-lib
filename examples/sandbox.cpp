/// @file   examples/sandbox.cpp

#include <si/core.h> 
using namespace si;
#define write std::cout << std::endl << 
#define let   constexpr auto

void sandbox() {

    write "    === SANDBOX FOR YOUR EXPERIMENTS ===";

    let hallway_length = 15_ft;
    let hallway_width  = 36_in;
    let hallway_height =  7_ft;

    let tile_area    = hallway_length * hallway_width;
    let color_area   = hallway_length * hallway_width + 2 * hallway_length * hallway_height;

	let one_tile     = 18_in * 18_in;

	write "Tiles needed: " << tile_area / one_tile;
    write "Color needed: " << color_area << " or " << to_equivalent(color_area);
}
