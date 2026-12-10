#include "darts.h"

namespace darts {

// TODO: add your solution here

    int score (float x, float y){
        double radio{}, aux{};
        
        aux = x * x + y * y;

        radio = std::sqrt(aux);

        if (radio > 10) return 0;
        else if (radio > 5) return 1;
        else if (radio > 1) return 5;
        else return 10;
    }

}  // namespace darts
