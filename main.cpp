#include <iostream>
#include <colex/common.hpp>
#include <colex/custom.hpp>

int main() {
    std::cout << colex::fg_black << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_red << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_green << "hello world " << colex::reset << std::endl;
    std::cout << colex::fg_yellow << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_blue << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_magenta << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_cyan << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_white << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_bright_black << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_bright_red << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_bright_green << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_bright_yellow << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_bright_blue << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_bright_magenta << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_bright_cyan << "hello world" << colex::reset << std::endl;
    std::cout << colex::fg_bright_white << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_black << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_red << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_green << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_yellow << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_blue << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_magenta << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_cyan << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_white << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_bright_black << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_bright_red << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_bright_green << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_bright_yellow << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_bright_blue << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_bright_magenta << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_bright_cyan << "hello world" << colex::reset << std::endl;
    std::cout << colex::bg_bright_white << "hello world" << colex::reset << std::endl;
    std::cout << colex::st_bold << "hello world" << colex::reset << std::endl;
    std::cout << colex::st_dim << "hello world" << colex::reset << std::endl;
    std::cout << colex::st_italic << "hello world" << colex::reset << std::endl;
    std::cout << colex::st_underline << "hello world" << colex::reset << std::endl;
    std::cout << colex::st_blink << "hello world" << colex::reset << std::endl;
    std::cout << colex::st_reverse << "hello world" << colex::reset << std::endl;
    std::cout << colex::st_hidden << "hello world" << colex::reset << std::endl;
    std::cout << colex::st_strikethrough << "hello world" << colex::reset << std::endl;
    std::cout << colex::custom_fg_color(255, 64, 0) << "hello world" << colex::reset << std::endl;
    std::cout << colex::custom_bg_color(255, 64, 0) << "hello world" << colex::reset << std::endl;

    const auto merged_1 = colex::fg_red & colex::bg_blue & colex::st_bold;
    std::cout << merged_1 << "hello world" << colex::reset << std::endl;
    const auto merged_2 = colex::fg_green & colex::bg_yellow & colex::st_italic;
    std::cout << merged_2 << "hello world" << colex::reset << std::endl;

    return 0;
}
