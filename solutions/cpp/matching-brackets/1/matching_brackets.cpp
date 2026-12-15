#include "matching_brackets.h"

namespace matching_brackets {

// TODO: add your solution here
    bool check(std::string msg){
        size_t size = msg.size();
        std::string brackets{};
        bool valid{true};
        int count{};

        if (size == 0)
            return valid; 
        
        for (size_t i = 0; i < size; i++){
            char& letter = msg.at(i);

            if(letter == 40 || 
              letter == 41 ||
              letter == 91 ||
              letter == 93 ||
              letter == 123 ||
              letter == 125)
                brackets.push_back(letter);
        }

        size = brackets.size();

        if (size == 0)
            return valid;

        if (size % 2 == 1)
            return !valid;

        count = size / 2; 
        
        do {
            for (size_t i = 0; i + 1 < brackets.size();) {
                std::string group = brackets.substr(i, 2);
        
                if (group == "()" || group == "[]" || group == "{}") {
                    brackets.erase(i, 2);
                }
                else {
                    i++;
                }
            }
        
            size = brackets.size();
            count--;
        
        } while (count > 0 && size > 0);

        return (size > 0) ? !valid : valid;             
    }

}  // namespace matching_brackets
