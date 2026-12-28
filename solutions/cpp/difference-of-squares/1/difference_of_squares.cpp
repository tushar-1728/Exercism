#include "difference_of_squares.h"

namespace difference_of_squares {

    // TODO: add your solution here
    int square_of_sum(int limit){
        int sum = limit*(limit+1)/2;
        return sum*sum;
    }

    int sum_of_squares(int limit){
        int result = (limit * (limit+1) * (2*limit+1))/6;
        return result;
    }

    int difference(int limit){
        return square_of_sum(limit) - sum_of_squares(limit);
    }

}  // namespace difference_of_squares
