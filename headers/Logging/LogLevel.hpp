#pragma once

#include "../ANSIColor.hpp"

namespace Logging {
    enum LogLevel { DEBUG, INFO, WARNING, ERROR, CRITICAL };
    ANSIColor getANSIColorFromLogLevel(LogLevel logLevel);
    const char* getPrefixFromLogLevel(LogLevel logLevel);
}  // namespace Logging


