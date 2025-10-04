#include "ANSIColor.hpp"
#include <cstdint>
#include <cstdio>
#include <cstdlib>

ANSIColor::ANSIColor(int8_t type, int8_t foreground, int8_t background) {
    this->type = type;
    this->foreground = foreground;
    this->background = background;
}

const char* ANSIColor::generateCFormatString() {
    if (this->foreground==0) {
        return "";
    }
    if (this->background==0) {
        char* str = (char*)malloc(11);
        sprintf(str, "\x1B[%d;%dm", this->type, this->foreground);
        return str;
    }
    char* str = (char*)malloc(14);
    sprintf(str, "\033[%d;%d;%dm", this->type, this->foreground, this->background);
    return str;
}
