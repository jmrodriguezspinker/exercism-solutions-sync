#include "luhn.h"

namespace luhn {

// TODO: add your solution here
    bool valid(std::string num){
        int sum{0};
        size_t size{}; 
        
        num.erase(std::remove(num.begin(), num.end(),' '), num.end());

        size = num.size(); 
        
        if (size == 1)
            return false; 
               
        for (int i = size - 1; i >= 0;i--){
            if (num.at(i) < 48 || num.at(i) > 57)
                return false; 

            int digit = num.at(i) - '0'; 

            if(digit == 0)
                continue;  
            
            if (size % 2 == 0){//EVEN - PAR 01 
                if (i % 2 == 0){
                    digit *= 2;

                    if (digit > 9)
                        digit -= 9;
                }                
            }
            else//ODD - IMPAR 012
                if (i % 2 == 1){
                    digit *= 2;

                    if (digit > 9)
                        digit -= 9;
            }
            sum+= digit;            
        }

        return (sum % 10 == 0) ? true : false;    
    }

}  // namespace luhn
