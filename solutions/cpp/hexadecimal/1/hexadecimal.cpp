#include "hexadecimal.h"

namespace hexadecimal {

// TODO: add your solution here
    int convert(std::string hex){
        size_t size = hex.size(); 
        int sum{}; 
        
        std::transform(hex.begin(), hex.end(), hex.begin(),
                      [](unsigned char c){
                          return std::toupper (c);
                      }); 

        for (size_t i = 0; i < size; i++){
            char& letter = hex.at(i);
            int num{}; 

            if (!((letter >= 48 && letter <= 57) || 
               (letter >= 65 && letter <= 70)))
                return 0; 

            if (letter >= 48 && letter <= 57)
                num = letter - '0';
            else
                if (letter == 65) num = 10;
                else
                    if (letter == 66) num = 11;
                    else
                        if (letter == 67) num = 12;
                        else
                            if (letter == 68) num = 13;
                            else
                                if (letter == 69) num = 14;
                                else
                                    num = 15; 

            sum += num * std::pow(16, size - 1 - i);                            
        }

        return sum; 
        
    }

}  // namespace hexadecimal
