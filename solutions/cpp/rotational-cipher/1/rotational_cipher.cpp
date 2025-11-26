#include "rotational_cipher.h"
#include <string>
#include <cctype>
namespace rotational_cipher {
    // TODO: add your solution here
    std::string rotate(std::string str, int nb){
        std::string lettersLower = "abcdefghijklmnopqrstuvwxyz";
        std::string lettersUpper = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        std::string res{};
        for(size_t i = 0;i < str.length();i++){
            char c = str[i];
            if (std::isalpha(c)) {
                size_t i{};
                if(std::isupper(c)){
                    i = c - 'A';
                    res += lettersUpper.at((i + nb % 26)%26);
                }else{
                    i = c - 'a';
                    res += lettersLower.at((i + nb % 26)%26);
                } 
            }else{
                res += c;
            }
        }
        return res;
    }

}  // namespace rotational_cipher
