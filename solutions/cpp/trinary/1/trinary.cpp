#include "trinary.h"

namespace trinary {

    // TODO: add your solution here
    int to_decimal(string inp){
        int len = size(inp);
        int sum = 0;
        int multiplier = 1;
        for(int i=len-1;i>=0;i--){
            if(inp[i]>51) return 0;
            sum += multiplier*(inp[i]-48);
            multiplier *= 3;
        }
        return sum;
    }

}  // namespace trinary
