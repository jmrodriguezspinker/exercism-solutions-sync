#include "reverse_string.h"

namespace reverse_string {

// TODO: add your solution here

    std::string reverse_string(std::string msg){
        std::reverse(msg.begin(), msg.end());

        return msg; 
    }

}  // namespace reverse_string
