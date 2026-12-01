#include <string>

namespace log_line {
std::string message(std::string line) {
    // return the message
   std::string::size_type n;
   n = line.find(":");
   return line.substr(n+2);
}

std::string log_level(std::string line) {
    // return the log level
   std::string::size_type m,n;
   m = line.find("[");
   n = line.find("]");
   return line.substr(m+1,n-1);
   
}

std::string reformat(std::string line) {
    // return the reformatted message
   
    return (log_line::message(line) + " (" + log_line::log_level(line)+ ")" );
    
}
}  // namespace log_line
