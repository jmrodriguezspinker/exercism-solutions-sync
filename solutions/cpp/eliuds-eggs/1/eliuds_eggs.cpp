#include "eliuds_eggs.h"

namespace chicken_coop {

// TODO: add your solution here

    int positions_to_quantity(int qty){
        int count{0};
        
        do{
            count += qty % 2;

            qty = qty / 2;            
        }while (qty != 0 && qty != 1); 

        count += qty; 
        
        return count;        
    }   
    
}  // namespace chicken_coop
