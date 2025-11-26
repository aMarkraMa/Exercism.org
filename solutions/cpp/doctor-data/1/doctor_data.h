// ERROR: FILE CORRUPTED. Please supply valid C++ Code.
#include <string>
#pragma once 
namespace star_map{
    enum class System{
        EpsilonEridani,
        BetaHydri,
        Sol,
        AlphaCentauri,
        DeltaEridani,
        Omicron2Eridani
    };
}
namespace heaven{
    class Vessel{
        public:
            std::string name;
            int generation;
            star_map::System current_system;
            Vessel(std::string name, int generation = 2, star_map::System type = star_map::System::Sol);
            Vessel replicate(std::string name);
            
            int busters{};
            void make_buster();
            bool shoot_buster();
            
            
    };
    std::string get_older_bob(Vessel vessel1, Vessel vessel2);
    bool in_the_same_system(Vessel vessel1, Vessel vessel2);
}
