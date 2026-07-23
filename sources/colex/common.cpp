export module colex.common;
import colex.format;
import std;

export namespace colex {
    inline const auto fg_black = Format("\033[30m");
    inline const auto fg_red = Format("\033[31m");
    inline const auto fg_green = Format("\033[32m");
    inline const auto fg_yellow = Format("\033[33m");
    inline const auto fg_blue = Format("\033[34m");
    inline const auto fg_magenta = Format("\033[35m");
    inline const auto fg_cyan = Format("\033[36m");
    inline const auto fg_white = Format("\033[37m");
    inline const auto fg_reset = Format("\033[39m");

    inline const auto fg_bright_black = Format("\033[90m");
    inline const auto fg_bright_red = Format("\033[91m");
    inline const auto fg_bright_green = Format("\033[92m");
    inline const auto fg_bright_yellow = Format("\033[93m");
    inline const auto fg_bright_blue = Format("\033[94m");
    inline const auto fg_bright_magenta = Format("\033[95m");
    inline const auto fg_bright_cyan = Format("\033[96m");
    inline const auto fg_bright_white = Format("\033[97m");

    inline const auto bg_black = Format("\033[40m");
    inline const auto bg_red = Format("\033[41m");
    inline const auto bg_green = Format("\033[42m");
    inline const auto bg_yellow = Format("\033[43m");
    inline const auto bg_blue = Format("\033[44m");
    inline const auto bg_magenta = Format("\033[45m");
    inline const auto bg_cyan = Format("\033[46m");
    inline const auto bg_white = Format("\033[47m");
    inline const auto bg_reset = Format("\033[49m");

    inline const auto bg_bright_black = Format("\033[100m");
    inline const auto bg_bright_red = Format("\033[101m");
    inline const auto bg_bright_green = Format("\033[102m");
    inline const auto bg_bright_yellow = Format("\033[103m");
    inline const auto bg_bright_blue = Format("\033[104m");
    inline const auto bg_bright_magenta = Format("\033[105m");
    inline const auto bg_bright_cyan = Format("\033[106m");
    inline const auto bg_bright_white = Format("\033[107m");

    inline const auto reset = Format("\033[0m");
    inline const auto st_bold = Format("\033[1m");
    inline const auto st_dim = Format("\033[2m");
    inline const auto st_italic = Format("\033[3m");
    inline const auto st_underline = Format("\033[4m");
    inline const auto st_blink = Format("\033[5m");
    inline const auto st_reverse = Format("\033[7m");
    inline const auto st_hidden = Format("\033[8m");
    inline const auto st_strikethrough = Format("\033[9m");

    inline const auto st_hyperlink = [](const std::string_view url) {
        return Format("\033]8;;" + std::string(url) + "\033\\");
    };
}
