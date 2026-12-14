3 Integration Steps
===================

**STEP 1:** Choose and follow one of four integration options:

### Option A: Use `FetchContent` in CMake

Pull it at configure time — no vendored copy in your tree. Add to the `CMakeLists.txt` file:

```cmake
cmake_minimum_required(VERSION 3.11) # FetchContent requires version 3.11 or newer

include(FetchContent)
FetchContent_Declare(si-lib
    GIT_REPOSITORY https://github.com/fleschutz/si-lib.git
    GIT_TAG        "main"  # or pin to a specific release tag
    EXCLUDE_FROM_ALL
)
FetchContent_MakeAvailable(si-lib)

target_link_libraries(your_target si-lib::si)
```


### Option B: Use `add_subdirectory` in CMake

Vendor the project (a submodule or a copy) and add it. Add to the `CMakeLists.txt` file:

```cmake
add_subdirectory(si-lib)

target_link_libraries(main PRIVATE si-lib::si-lib)
```

Linking the target propagates the include directory, so you do not set either yourself.


### Option C: Use `find_package` in CMake

If `si-lib` is installed (via `cmake --install`, or a Linux package), consume it with `find_package`. Add to the `CMakeLists.txt` file:

```cmake
find_package(si-lib CONFIG REQUIRED)

target_link_libraries(main PRIVATE si-lib::si-lib)
```


### Option D: Copy the headers - no CMake needed

Put `include/si/` on your compiler's include path and build with C++17 (`-std=c++17` on GCC and Clang,
`/std:c++latest` on MSVC). Nothing else is required.


STEP 2: Include the Header Files
--------------------------------
Use the convenient *#include <si/core.h>* to include the 6 core header files (datatypes.h, units.h, literals.h, constants.h, formulas.h, conversions.h), otherwise pick the necessary ones only.

STEP 3: Start to Program
------------------------
See the [sandbox.cpp](../examples/sandbox.cpp) or [cheat_sheet.cpp](../examples/cheat_sheet.cpp) in the 📂[examples](../examples/) folder for examples. Please note the `si::` namespace!

OPTIONAL: Add Debugger Visualization
------------------------------------
If you are using Microsoft Visual Studio for debugging, you may find the debugger visualisation file [si-lib.natvis](../examples/si-lib.natvis) useful to include into your build.
