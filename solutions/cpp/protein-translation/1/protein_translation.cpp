#include "protein_translation.h"

namespace protein_translation {

// TODO: add your solution here
    std::vector<std::string> proteins(std::string aa){
        int size = aa.size();
        int i{0}; 
        std::vector<std::string>proteins{};

        if (size == 0){
            return proteins;
        }            

        do{
            std::string codon = aa.substr(i, 3);
            std::string protein{}; 
            
            if (codon == "UAA" || 
                codon == "UAG" || 
                codon == "UGA")
                break;

            if (codon == "AUG")
                protein = "Methionine";
            else
                if (codon == "UUU" || 
                    codon == "UUC")
                    protein = "Phenylalanine";
                else
                    if (codon == "UUA" || 
                        codon == "UUG")
                        protein = "Leucine";
                    else
                        if (codon == "UCU" ||
                            codon == "UCC" ||
                            codon == "UCA" || 
                            codon == "UCG")
                            protein = "Serine";
                        else 
                            if (codon == "UAU" ||
                                codon == "UAC")
                                protein = "Tyrosine";
                            else
                                if (codon == "UGU" ||
                                    codon == "UGC")
                                    protein = "Cysteine";
                                else
                                    if (codon == "UGG")
                                        protein = "Tryptophan";   
            
            proteins.push_back(protein);  
            i+= 3; 
            
            }while (i < size);
        
        return proteins; 
        
        }

}  // namespace protein_translation
