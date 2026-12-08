#include <string>

namespace log_line {
std::string message(std::string line) {
    std::string message = ""; 
    if (line.find("INFO") == 1)
        message = line.substr(8);
    else 
        if (line.find("WARNING") == 1)
            message = line.substr(11);
        else 
            if (line.find("ERROR") == 1)
                message = line.substr(9);

    return message; 
}

std::string log_level(std::string line) {
    std::string log_level = ""; 
    if (line.find("INFO") == 1)
        log_level = "INFO";
    else
        if (line.find("WARNING") == 1)
            log_level = "WARNING";
        else
            if (line.find("ERROR") == 1)
                log_level = "ERROR";

    return log_level;
}

std::string reformat(std::string line) {
    return log_line::message(line) + " (" + log_line::log_level(line) + ")"; 
}
}  // namespace log_line
