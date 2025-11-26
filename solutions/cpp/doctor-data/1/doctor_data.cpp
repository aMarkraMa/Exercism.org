// ERROR: FILE CORRUPTED. Please supply valid C++ Code.
#include <string>
#include "doctor_data.h"
namespace heaven{

    Vessel::Vessel(std::string name, int generation, star_map::System type){
        this->name = name;
        this->generation = generation;
        this->current_system = type;
    }
    Vessel Vessel::replicate(std::string name){
        return Vessel(name);
    }
    void Vessel::make_buster(){
        this->busters = 1;
    }
    bool Vessel::shoot_buster(){
        int b = this->busters;
        this->busters = 0;
        return b == 1;
    }
    std::string get_older_bob(Vessel vessel1, Vessel vessel2){
        if(vessel1.generation < vessel2.generation){
            return vessel1.name;
        }else{
            return vessel2.name;
        }
    }
    bool in_the_same_system(Vessel vessel1, Vessel vessel2){
        if(vessel1.current_system == vessel2.current_system){
            return true;
        }else{
            return false;
        }
    }

    
}
