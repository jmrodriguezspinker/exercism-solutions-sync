#include "atbash_cipher.h"

namespace atbash_cipher {

// TODO: add your solution here
    std::string encode(std::string message){
        char normal[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
    
        char hidden[] = {'z', 'y', 'x', 'w', 'v', 'u', 't', 's', 'r', 'q', 'p', 'o', 'n', 'm', 'l', 'k', 'j', 'i', 'h', 'g', 'f', 'e', 'd', 'c', 'b', 'a'};
        
        size_t size{};
        size_t s_plain = sizeof(normal) / sizeof(normal[0]);
        
        std::transform(message.begin(), message.end(), message.begin(),
                      [](unsigned char c){
                          return std::tolower(c);
                      });
        
        message.erase(
            std::remove_if(message.begin(), message.end(), 
                           [](unsigned char c) {
                               return c == ' ' || c == '.' || c == ',';
                           }),
            message.end());

        size = message.size();

        for (size_t i = 0; i < size; i++){
            // if (message[i] >= 48 && message[i] <= 57)
            //     continue; 
            
            for (size_t j = 0; j < s_plain; j++){
                if (message[i] == normal[j]){
                    message[i] = hidden[j];
                    break;
                }
            }
        }

        for (size_t i = 5; i < message.size(); i += 6){
            message.insert(i, 1, ' ');
        }

        return message; 
    }

    std::string decode(std::string message){
        char normal[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
    
        char hidden[] = {'z', 'y', 'x', 'w', 'v', 'u', 't', 's', 'r', 'q', 'p', 'o', 'n', 'm', 'l', 'k', 'j', 'i', 'h', 'g', 'f', 'e', 'd', 'c', 'b', 'a'};
        
        size_t size{};
        size_t s_hidden = sizeof(hidden) / sizeof(hidden[0]);

        message.erase(
            std::remove_if(message.begin(), message.end(), 
                           [](unsigned char c) {
                               return c == ' ';
                           }),
            message.end());

        size = message.size();

        for (size_t i = 0; i < size; i++){
            // if (message[i] >= 48 && message[i] <= 57)
            //     continue; 
            
            for (size_t j = 0; j < s_hidden; j++){
                if (message[i] == hidden[j]){
                    message[i] = normal[j];
                    break;
                }
            }
        }

        return message;
    }

}  // namespace atbash_cipher
