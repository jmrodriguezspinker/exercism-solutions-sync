#include "armstrong_numbers.h"

namespace armstrong_numbers {

// TODO: add your solution here
    bool is_armstrong_number (int num){        
        std::string s_num = std::to_string(num);
        size_t size = s_num.size(); 
        int sum{};

        for (size_t i = 0; i < size; i++){
            int digit = s_num.at(i) - '0';

            sum+= std::pow(digit, size);
        }

        return (sum == num) ? true : false;
    }

}  // namespace armstrong_numbers
