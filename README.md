# ColEx

ColEx (color extensions) is a C++ library designed to provide a set of utilities for working with colors in teh
terminal. It provides a simple way to use foreground colors, background colors and styles, in the terminal. It is the
second library in the Ex family of libraries, following GenEx.

There are utility methods for using the colors with `<<` and `+` operators, as-well as `&` for merging different
formats. The `custom.hpp` header allows for custom 24-bit colors to be used in the terminal, given the terminal supports
it.

## Examples

```cpp
#include <colex/common.hpp>
#include <colex/custom.hpp>

auto main() -> int {
    // Common colors
    std::cout << colex::fg_red << "This is red text" << colex::reset << std::endl;
    std::cout << colex::bg_blue << "This is blue background" << colex::reset << std::endl;
    std::cout << colex::st_bold << "This is bold text" << colex::reset << std::endl;

    // Custom color
    std::cout << colex::custom_fg(123, 45, 67) << "This is custom color text" << colex::reset << std::endl;
    
    // Compose colors
    auto new_color = colex::fg_green & colex::bg_yellow;
    std::cout << new_color << "This is green text on yellow background" << colex::reset << std::endl;

    return 0;
}
```