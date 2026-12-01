#include "raindrops.h"

namespace raindrops {

// TODO: add your solution here
    std::string convert(unsigned int n)
    {
        std::string msg ="\0";
        if(n % 3 == 0)
            msg = "Pling";
      
        if(n % 5 == 0)
            msg += "Plang";

        if(n % 7 == 0)
            msg += "Plong";

        if(msg.empty())
            msg =std::to_string(n);
      return msg;
            
    }

}  // namespace raindrops
