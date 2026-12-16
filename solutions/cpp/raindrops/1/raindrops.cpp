#include "raindrops.h"
//#include <string>

//using namespace std;

namespace raindrops {

	// TODO: add your solution here
	string convert(int drops) {
		string result = "";
		bool return_result = false;
		if (drops % 3 == 0) {
			result += "Pling";
			return_result = true;
		}
		if (drops % 5 == 0) {
			result += "Plang";
			return_result = true;
		}
		if (drops % 7 == 0) {
			result += "Plong";
			return_result = true;
		}
		return return_result ? result : to_string(drops);
	}
}  // namespace raindrops
