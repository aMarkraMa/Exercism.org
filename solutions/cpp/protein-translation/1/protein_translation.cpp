#include "protein_translation.h"
#include <string>
#include <unordered_map>
#include <vector>
namespace protein_translation {

    static const std::unordered_map<std::string, std::string> CODON_TABLE = {
    {"AUG", "Methionine"},
    {"UUU", "Phenylalanine"}, {"UUC", "Phenylalanine"},
    {"UUA", "Leucine"}, {"UUG", "Leucine"},
    {"UCU", "Serine"}, {"UCC", "Serine"}, {"UCA", "Serine"}, {"UCG", "Serine"},
    {"UAU", "Tyrosine"}, {"UAC", "Tyrosine"},
    {"UGU", "Cysteine"}, {"UGC", "Cysteine"},
    {"UGG", "Tryptophan"},
    {"UAA", "STOP"}, {"UAG", "STOP"}, {"UGA", "STOP"}
    };
    
    // TODO: add your solution here
    std::vector<std::string> proteins(std::string codon){
        if (codon.length() < 3) {
            return {}; // 
        }
        std::vector<std::string> res{};
        for(size_t i = 0;i <= codon.length() - 3;i+=3){
            std::string aminoAcid = codon.substr(i, 3);
            if(CODON_TABLE.at(aminoAcid) == "STOP"){
                break;
            }
            res.push_back(CODON_TABLE.at(aminoAcid));
        }
        return res;
        
    }
    
}  // namespace protein_translation
