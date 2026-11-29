*si-lib* Integration in C++ Projects
====================================

**STEP 1:** Choose and follow one of four integration options:

### Use `FetchContent` in CMake (option #1)

Pull it at configure time — no vendored copy in your tree. Add to the `CMakeLists.txt` file:

```cmake
cmake_minimum_required(VERSION 3.11) # FetchContent requires version 3.11 or newer

include(FetchContent)

FetchContent_Declare(si-lib
  GIT_REPOSITORY https://github.com/fleschutz/si-lib.git
  GIT_TAG        v0.7)            # pin a release tag

FetchContent_MakeAvailable(si-lib)

target_link_libraries(main PRIVATE si-lib::si-lib)
```


### Use `add_subdirectory` in CMake (option #2)

Vendor the project (a submodule or a copy) and add it. Add to the `CMakeLists.txt` file:

```cmake
add_subdirectory(si-lib)

target_link_libraries(main PRIVATE si-lib::si-lib)
```

Linking the target propagates the include directory, so you do not set either yourself.


### Use `find_package` in CMake (option #3)

If `si-lib` is installed (via `cmake --install`, or a Linux package), consume it with `find_package`. Add to the `CMakeLists.txt` file:

```cmake
find_package(si-lib CONFIG REQUIRED)

target_link_libraries(main PRIVATE si-lib::si-lib)
```


### Copy the headers - no CMake needed (option #4)

Put `include/si/` on your compiler's include path and build with C++17 (`-std=c++17` on GCC and Clang,
`/std:c++latest` on MSVC). Nothing else is required.


STEP 2: Include Header Files
----------------------------
Use the convenient *#include <si/core.h>* to include the 6 core header files (datatypes.h, units.h, literals.h, constants.h, formulas.h, conversions.h), otherwise pick the necessary ones only.

STEP 3: Start to Program
------------------------
See the [cheat_sheet.cpp](../examples/cheat_sheet.cpp) and the [examples](../examples/) folder for usage examples. Please note the namespace is: `si::`

OPTIONAL: Add Debugger Visualization
------------------------------------
If you are using Microsoft Visual Studio for debugging, you may find the debugger visualisation file [si-lib.natvis](../examples/si-lib.natvis) useful to include into your build.
