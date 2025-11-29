export module colex.format;
import std;


export namespace colex {
    class Format {
        std::string m_code;

    public:
        explicit constexpr Format(const std::string_view code) : m_code(code) {
        }

        friend auto operator<<(std::ostream &os, const Format &fmt) -> std::ostream& {
            return os << fmt.m_code;
        }

        friend auto operator+(const Format &fmt, const std::string_view str) -> std::string {
            return fmt.m_code + std::string(str);
        }

        friend auto operator+(const std::string_view str, const Format &fmt) -> std::string {
            return std::string(str) + fmt.m_code;
        }

        friend auto operator+(const Format &fmt1, const Format &fmt2) -> std::string {
            return fmt1.m_code + fmt2.m_code;
        }

        friend Format operator&(const Format &fmt1, const Format &fmt2) {
            return Format(fmt1.m_code + fmt2.m_code);
        }
    };
}
