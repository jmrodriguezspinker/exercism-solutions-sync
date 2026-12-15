#include "prime_factors.h"

namespace prime_factors {

// TODO: add your solution here
    std::vector<long long> of(long long num){
       std::vector<long long> divisors{};

        if (num < 2)
            return divisors; 

        for (long long i = 2; i <= num / i; i++){
            while(num % i == 0){
                divisors.push_back(i);
                num /= i;
            }
        }

        if (num > 1)
            divisors.push_back(num);

        return divisors;
    }

}  // namespace prime_factors
