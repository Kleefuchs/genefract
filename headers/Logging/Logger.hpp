#pragma once

#include "LogMessage.hpp"

namespace Logging {
class Logger {
   public:
    void log(LogMessage *logMessage);
};
}  // namespace Logging
