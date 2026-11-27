#include <string>

namespace log_line {
std::string message(std::string line) {
    std::size_t colon_index = line.find(":");
    if (line.size() >= colon_index + 1)
        return line.substr(colon_index + 2);
    else
        return std::string("");
}

std::string log_level(std::string line) {
    std::string tmp = line.substr(1);
    std::size_t idx = line.find("]");
    return tmp.erase(idx - 1);
}

std::string reformat(std::string line) {
    std::string level = log_level(line);
    std::string msg = message(line);
    return msg + " (" + level + ")";
}
}  // namespace log_line
