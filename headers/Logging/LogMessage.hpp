#pragma once

#include "LogLevel.hpp"

namespace Logging {
struct LogMessage {
    LogLevel logLevel;
    const char* msg;
};
};  // namespace Logging
