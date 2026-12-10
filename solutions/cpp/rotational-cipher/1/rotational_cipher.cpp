#include "rotational_cipher.h"

namespace rotational_cipher {

// TODO: add your solution here
    std::string rotate(std::string msg, int key){
        size_t size = msg.size();
        int mod{}; 
        char min[26]{'a'};
        char may[26]{'A'};

        for (int i = 1; i < 26; i++){
            min[i] = min[i - 1] + 1; 
            may[i] = may[i - 1] + 1; 
        }

        for (size_t i = 0; i < size; i++){
            char& letter = msg.at(i);
            mod = 0; 
            
            if (!((letter >= 65 && letter <= 90) ||
               (letter >= 97 && letter <= 122)))
                continue;

            if (letter >= 65 && letter <= 90){
                for (int j = 0; j < 26; j++){
                    if (letter == may[j]){
                        mod = j; 
                        break;
                    }
                }
                mod += key;

                if (mod > 25)
                    mod -= 26;

                letter = may[mod];
            }
            else{
                for (int j = 0; j < 26; j++){
                    if (letter == min[j]){
                        mod = j; 
                        break;
                    }
                }
                mod += key;

                if (mod > 25)
                    mod -= 26;

                letter = min[mod];
            }            
        }

        return msg; 
    }

}  // namespace rotational_cipher
