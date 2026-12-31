Physical Quantities and Units in C++
====================================
[![CMake on multiple platforms](https://github.com/fleschutz/si-lib/actions/workflows/cmake-multi-platform.yml/badge.svg)](https://github.com/fleschutz/si-lib/actions/workflows/cmake-multi-platform.yml) [![License: MIT](https://img.shields.io/badge/License-MIT-green.svg)](https://github.com/fleschutz/si-lib/blob/main/LICENSE)

Apply physics in C++ correct, precise, and convenient by using [si-lib](https://fleschutz.github.io/si-lib/)'s physical quantities. **Features are:** 

- **Type-safety** for datatypes, constants, formulas, and literals (e.g. mass + length = error).
- **Test-safety** based on 300+ unit tests, executed at compile-time and on each commit by GitHub Actions.
- **Top precision**: 64-bit floating point, CODATA 2022 constants, and calculations on SI base values only.
- **Full speed:** no runtime overhead and conversions at compile-time.
- **Support** for units in SI, Imperial, US, digital, astronomical, historical, and user-defined.
- **Modern C++ 17:** header-only, light-weight (133KB), own namespace, no external dependencies.
- **Cross-platform** support for Linux (clang/gcc, x86/arm) and Windows (VS2017-VS2026).
- **Excellent** readability and with 300+ literals, 70+ constants, 100+ formulas, and 10+ datasets.


🔎 Code Sample
---------------
```cpp
#include <si/core.h>

int main() {   using namespace si;
    mass m   = 1_kg;
    energy E = m * square(constant::speed_of_light);
    std::cout << "The potential energy per kilogram is: " << E << std::endl;
}
```

🧱 Building Blocks
-------------------

|   Component           | Location                                       | Example                                   | 
| --------------------- | ---------------------------------------------- | ----------------------------------------- |
| Namespace **si**      | everywhere                                     | *si::1_m*                                 |
| Datatypes             | [<si/datatypes.h>](include/si/datatypes.h)     | *mass*                                    | 
| Units                 | [<si/units.h>](include/si/units.h)             | *kilograms*                               | 
| User-defined literals | [<si/literals.h>](include/si/literals.h)       | *1_kg*                                    | 
| Constants             | [<si/constants.h>](include/si/constants.h)     | *constant::speed_of_light*                | 
| Formulas              | [<si/formulas.h>](include/si/formulas.h)       | *power_formula()*                         | 
| Conversions           | [<si/conversions.h>](include/si/conversions.h) | *to_string()*                             | 
| Unit tests            | [<si/tests.h>](include/si/tests.h)             | *static_assert(1_kg == 1000_g);*          | 
| Examples              | 📂[examples](examples/)                        | [sandbox.cpp](examples/sandbox.cpp) & [program output](examples/program_output.txt) | 
| Datasets              | 📂[datasets](examples/datasets/)      | *Earth.mass*                              | 
| Documentation         | 📓[API Reference](https://fleschutz.github.io/si-lib/docs/html/) | [cheat_sheet.cpp](examples/cheat_sheet.cpp) | 


💡 Q & A
---------
**Why *si-lib*?** It's the International System of Units in software. And working with quantities *(=a number AND a unit)* is more safe, more readable, more intuitive, and better visualized in debugging.

**What are use cases?** Applied physics and math in simulations, simulators, scientific calculations, games, etc.

**Is it thread-safe?** Yes, the datatypes are trivially-copyable value types without shared state. The library's errors are at compile-time only and no exceptions are thrown.

**How to use it?** Just follow the [3 integration steps](docs/integration.md).

**What's SI?** It's the [International System of Units (SI)](https://en.wikipedia.org/wiki/International_System_of_Units) which is made up of 7 base units that define the 22 derived units.

**What's CODATA?** It's the [Committee On Data](https://codata.org/) of the International Science Council (ISC). It publishes fundamental physical constants on a four-year cycle - latest update was CODATA 2022.

**What's IAU?** It's the [International Astronomical Union](https://www.iau.org/), which defines the astronomical units.

**What are numbers like 1.2e3?** It's the scientific notation in C/C++ for 1.2 x 10³, the letter 'e' or 'E' represents the 'times 10 to the power of' part.

**Where to find infos to the formulas?** A good source is: [https://physicsformulas.net/physics-formula-sheet.html](https://physicsformulas.net/physics-formula-sheet.html).

**Where are the list of references?** Please find references always at the end of each source code file.


🤝 Contributing
---------------
* Contributions, suggestions, and improvements are welcome!
* Open an [Issue](https://github.com/fleschutz/si-lib/issues) if you encounter bugs or have feature ideas.
* Create a [Pull Request](https://github.com/fleschutz/si-lib/pulls) if you'd like to improve something.


📜 License
-----------
*si-lib* is Free and Open Source under the permissive [MIT License](https://github.com/fleschutz/si-lib/blob/main/LICENSE).
