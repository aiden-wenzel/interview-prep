#include <string>
#include <vector>

using namespace std;

class Solution {
public:
	size_t MAX_STR_LEN = 200;
	string longestCommonPrefix(vector<string>& strs) {
		string longestPrefix = "";

		size_t shortestStrLen = MAX_STR_LEN;
		for (size_t i = 0; i < strs.size(); i++) {
			if (strs[i].size() < shortestStrLen) {
				shortestStrLen = strs[i].size();
			}
		}

		// Only itterate 
		for (size_t j = 0; j < shortestStrLen; j++) {
			char tmpChar = strs[0][j];
			for (size_t i = 1; i < strs.size(); i++) {			
				if (tmpChar != strs[i][j]) {
					return longestPrefix;
				}
			}        
			// If we make it here then tmpChar is part of the prefix
			longestPrefix.push_back(tmpChar);
		}

		return longestPrefix;
	}
};
