#include <string>
using namespace std;

namespace log_line {
std::string message(std::string line) {
    // return the message
    return line.substr(line.find(" ")+1);
}

std::string log_level(std::string line) {
    // return the log level
    int start_index = line.find("[");
    int end_index = line.find("]");
    return line.substr(start_index+1, end_index-1);
}

std::string reformat(std::string line) {
    // return the reformatted message
    return message(line) + " (" + log_level(line) + ")";
}
}  // namespace log_line
