#include <vector>

using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
		int currDigitInd = digits.size() - 1; 
		digits[currDigitInd]++;

		while (digits[currDigitInd] == 10) {
			digits[currDigitInd] = 0;
			
			// Prevent going out of bounds.
			if (currDigitInd == 0) {
				digits.insert(digits.begin(), 1);
			}
			else {
				currDigitInd--;
				digits[currDigitInd]++;
			}
		}
		return digits;
    }
};
