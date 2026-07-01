#include <clocale>
#include <cctype>
#include <iomanip>
#include <iostream>
#include <string>

int main() {
    if (!std::setlocale(LC_ALL, "en_US.UTF-8")) {
        std::cerr << "Failed to set locale\n";
        return 1;
    }

    std::cout << "Locale: " << std::setlocale(LC_ALL, nullptr) << "\n\n";

    unsigned char bytes[] = {
        0x41, // A
        0x35, // 5
        0xC5,
        0xB8,
    };

    for (unsigned char c : bytes) {
        std::cout
            << "0x"
            << std::hex << std::uppercase
            << std::setw(2) << std::setfill('0')
            << static_cast<int>(c)
            << "  isalnum=" << std::dec << std::isalnum(c)
            << "  isalpha=" << std::isalpha(c)
            << "  isdigit=" << std::isdigit(c)
            << '\n';
    }

    std::string s = "Ÿ";

    std::cout << "\nUTF-8 bytes of Ÿ:\n";
    for (unsigned char c : s) {
        std::cout
            << "0x"
            << std::hex << std::uppercase
            << std::setw(2) << std::setfill('0')
            << static_cast<int>(c)
            << '\n';
    }
}
