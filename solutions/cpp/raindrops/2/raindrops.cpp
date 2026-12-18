#include "raindrops.h"

namespace raindrops {
	string convert_number_to_sound(int drops, int num, int sound) {
		if drops % num == 0 return sound;
		return "";
	}

	// TODO: add your solution here
	string convert(int drops) {
		string result = "";
		result += convert_number_to_sound(drops, 3, 'Pling');
		result += convert_number_to_sound(drops, 5, 'Plang');
		result += convert_number_to_sound(drops, 7, 'Plong');
		return result == "" ? to_string(drops) : result;
		/*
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
		*/
	}
}  // namespace raindrops
