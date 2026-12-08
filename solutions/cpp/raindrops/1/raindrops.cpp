#include "raindrops.h"

namespace raindrops {

// TODO: add your solution here
    std::string convert(int num){
        std::string converted{};
        bool isDivisible = false; 
        
        if (num % 3 == 0){
            converted += "Pling";
            isDivisible = true; 
        }
        
        if (num % 5 == 0){
            converted += "Plang";
            isDivisible = true; 
        }
        
        if (num % 7 == 0){
            converted += "Plong";
            isDivisible = true; 
        }

        if (isDivisible == false)
            converted = std::to_string(num);

        return converted;
    }

}  // namespace raindrops
