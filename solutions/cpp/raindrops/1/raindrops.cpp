#include "raindrops.h"
#include <string>
namespace raindrops {

// TODO: add your solution here
    std::string convert(int number){
        std::string res = "";
        if(number % 3 == 0){
            res += "Pling";
        }
        if(number % 5 == 0){
            res += "Plang";
        }
        if(number % 7 == 0){
            res += "Plong";
        }
        if(res == ""){
            res = std::to_string(number);
        }
        return res;
    }

}  // namespace raindrops
