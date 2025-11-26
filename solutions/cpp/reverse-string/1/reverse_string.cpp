#include "reverse_string.h"
#include <string>

namespace reverse_string {
    std::string reverse_string(std::string word){
        std::string res = "";
        for(int i = word.length() - 1; i >= 0;--i){
            res += word[i];
        }
        return res;
    }

// TODO: add your solution here

}  // namespace reverse_string
