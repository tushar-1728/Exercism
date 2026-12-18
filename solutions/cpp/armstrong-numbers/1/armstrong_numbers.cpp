#include "armstrong_numbers.h"

namespace armstrong_numbers {

	// TODO: add your solution here
	bool is_armstrong_number(int num) {
		int sum = 0;
		int result = num;
		int length = to_string(num).size();
		while (num > 0) {
			sum += pow((num % 10), length);
			num = num / 10;
		}
		return sum == result;
	}

}  // namespace armstrong_numbers
