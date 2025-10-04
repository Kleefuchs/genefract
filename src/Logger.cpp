#include "Logging/Logger.hpp"
#include <iostream>
#include "ANSIColor.hpp"
#include "Logging/LogLevel.hpp"
#include "Logging/LogMessage.hpp"

void Logging::Logger::log(Logging::LogMessage *logMessage) {
    ANSIColor color = Logging::getANSIColorFromLogLevel(logMessage->logLevel);
    std::cout << color.generateCFormatString() << "[" << Logging::getPrefixFromLogLevel(logMessage->logLevel) << "] " << logMessage->msg << ANSI_RESET << "\n";
}
