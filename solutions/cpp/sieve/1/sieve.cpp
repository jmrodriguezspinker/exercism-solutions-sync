#include "sieve.h"

namespace sieve {

// TODO: add your solution here

    std::vector<int> primes(int num){
        std::vector<int> primes_num{};
        
        if (num < 2)
            return primes_num;

        primes_num.push_back(2);

        if (num == 2)
            return primes_num;
        
        for (int i = 1; i < num - 1; i++){
            primes_num.push_back(primes_num[i - 1] + 1);
        }

        for (size_t i = 0; i < primes_num.size(); i++){
            for (size_t j = i + 1; j < primes_num.size(); j++){
                if (primes_num.at(j) % primes_num.at(i) == 0)
                    primes_num.erase(primes_num.begin() + j);
            }
        }

        return primes_num;
            
    }

}  // namespace sieve
