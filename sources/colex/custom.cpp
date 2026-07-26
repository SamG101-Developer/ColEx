export module colex.custom;
import colex.format;
import std;

export namespace colex {
    inline auto custom_fg_color(const std::uint8_t r, const std::uint8_t g, const std::uint8_t b) -> Format {
        return Format(
            "\033[38;2;" + std::to_string(static_cast<unsigned>(r)) + ";" + std::to_string(static_cast<unsigned>(g)) +
            ";" + std::to_string(static_cast<unsigned>(b)) + "m");
    }

    inline auto custom_bg_color(const std::uint8_t r, const std::uint8_t g, const std::uint8_t b) -> Format {
        return Format(
            "\033[48;2;" + std::to_string(static_cast<unsigned>(r)) + ";" + std::to_string(static_cast<unsigned>(g)) +
            ";" + std::to_string(static_cast<unsigned>(b)) + "m");
    }
}
