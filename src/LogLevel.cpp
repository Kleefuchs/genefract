#include "Logging/LogLevel.hpp"
#include "ANSIColor.hpp"

ANSIColor Logging::getANSIColorFromLogLevel(LogLevel logLevel) {
    switch (logLevel) {
        case DEBUG:
            return {1, 32, 0};
            break;
        case INFO:
            return {0, 0, 0};
        case WARNING:
            return {0, 33, 0};
        case ERROR:
            return {0, 31, 0};
        case CRITICAL:
            return {4, 31, 0};
            break;
    }
    return {0, 0, 0};
}

const char* Logging::getPrefixFromLogLevel(LogLevel logLevel) {
    switch (logLevel) {
        case DEBUG:
            return "DEBUG";
            break;
        case INFO:
            return "INFO";
            break;
        case WARNING:
            return "WARNING";
            break;
        case ERROR:
            return "ERROR";
            break;
        case CRITICAL:
            return "CRITICAL";
            break;
    }
    return "WHATHEACTUALFUCK";
}
