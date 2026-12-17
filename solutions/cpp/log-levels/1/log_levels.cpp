#include <string>

namespace log_line {
std::string message(std::string line) {
    // return the message
    int first = line.find(":") + 2;
    return line.substr(first);
}

std::string log_level(std::string line) {
    // return the log level
    int end = line.find("]") - 1;
    return line.substr(1, end);
}

std::string reformat(std::string line) {
    // return the reformatted message
    std::string newMess = message(line) + " (" + log_level(line) + ")";
    return newMess;
}
}  // namespace log_line
