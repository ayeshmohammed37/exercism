#include "reverse_string.h"

namespace reverse_string {

// TODO: add your solution here
    
std::string reverse_string(std::string s) 
{

	std::string result{};

	for (int i = (s.length() - 1); i >= 0; --i)
	{

		result = result + s[i];
	}

	return result;
}
}  // namespace reverse_string
