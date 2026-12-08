#include "difference_of_squares.h"

namespace difference_of_squares {

// TODO: add your solution here
    int square_of_sum(int num){
        int sum{}; 
        for (int i = 1; i <= num; i++){
            sum+= i; 
        }

        return std::pow(sum, 2);
    }

    int sum_of_squares(int num){
        int sum{};

        for (int i = 1; i <= num; i++){
            sum+= std::pow(i,2);
        }
        
        return sum; 
    }
    int difference(int num){
        return square_of_sum(num) - sum_of_squares(num); 
    }

}  // namespace difference_of_squares
