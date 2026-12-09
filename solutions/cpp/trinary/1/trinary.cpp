#include "trinary.h"

namespace trinary {

// TODO: add your solution here
    int to_decimal(std::string num){
        size_t size = num.size();
        int decimal{};         
        
        for (size_t i = 0; i < size; i++){
            if (!(num.at(i) == '1' ||
               num.at(i) == '2' ||
               num.at(i) == '0'))
                return 0; 
            
            int aux = num.at(i) - '0';

            if (aux == 0)
                continue;

            decimal+= aux * std::pow(3, (size - i - 1));
        }
        return decimal; 
    }

}  // namespace trinary
