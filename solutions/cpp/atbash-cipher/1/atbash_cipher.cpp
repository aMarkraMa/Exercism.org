#include "atbash_cipher.h"
#include <string>
#include <cctype>
namespace atbash_cipher {
    std::string encode(std::string str){
        std::string letters = "abcdefghijklmnopqrstuvwxyz";
        std::string res{};
        size_t count{};
        for(size_t i = 0;i < str.length();i++){
            char c = str[i];
            if (std::isalpha(c)) {
                size_t i{};
                if(std::isupper(c)){
                    i = c - 'A';
                }else{
                    i = c - 'a';
                } 
                res += letters.at(25 - i);
                count++;
                if(count % 5 == 0){
                    res += ' ';
                }
            }else if(std::isdigit(c)){
                res += c;
                count++;
                if(count % 5 == 0){
                    res += ' ';
                }
            }

        }
        if(res[res.length() - 1] == ' '){
            res = res.substr(0, res.length() - 1);
        }
        return res;
    }
    std::string decode(std::string str){
        std::string letters = "abcdefghijklmnopqrstuvwxyz";
        std::string res{};
        for(char c : str){
            if (std::isalpha(c)) {
                size_t i{};
                if(std::isupper(c)){
                    i = c - 'A';
                }else{
                    i = c - 'a';
                } 
                res += letters.at(25 - i);
            }else{
                if(c != ' '){
                    res += c;
                }
            }
        }
        return res;
    }

// TODO: add your solution here

}  // namespace atbash_cipher
