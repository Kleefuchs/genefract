#pragma once

#include <cstdint>

#define ANSI_RESET "\033[0m"

class ANSIColor {
   public:
    int8_t type;
    int8_t foreground, background;
    ANSIColor(int8_t type, int8_t color1, int8_t color2);
    const char* generateCFormatString();
};
