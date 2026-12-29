#include <vector>

using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
		size_t rightPtr = height.size() - 1;
		size_t leftPtr = 0;
		int best = min(height[0], height[rightPtr]) * rightPtr;

		while (rightPtr != leftPtr) {
			if (height[leftPtr] < height[rightPtr]) {
				leftPtr++;
			}
			else {
				rightPtr--;
			}
			int area = min(height[leftPtr], height[rightPtr]) * (rightPtr - leftPtr);
			if (area > best) {
				best = area;
			}
		}

		return best;
	}
	/*
	// This solution runs in O(n^2) time.
    int maxArea(vector<int>& height) {
		size_t rightPtr = height.size() - 1;
		int best = min(height[0], height[rightPtr]) * rightPtr;

		while (rightPtr != 0) {
			for (size_t i = 0; i < rightPtr; i++) {
				int area = min(height[i], height[rightPtr]) * (rightPtr - i);
				if (area > best) {
					best = area;
				}
			}
			rightPtr--;
		}
		return best;
    }
	*/
};
