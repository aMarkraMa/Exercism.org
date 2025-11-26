#include <string>

namespace log_line {
std::string message(std::string line) {
    // return the message
    if(line.size() > 0){
        return line.substr(line.find(": ") + 2);
    }
    return "";
}

std::string log_level(std::string line) {
    // return the log level
    if(line.size() > 0){
        return line.substr(line.find("[") + 1, line.find("]") - 1);
    }
    return "";
}

std::string reformat(std::string line) {
    // return the reformatted message
    if(line.size() > 0){
        return message(line) + " (" + log_level(line) + ")";
    }
    return "";
}
}  // namespace log_line
