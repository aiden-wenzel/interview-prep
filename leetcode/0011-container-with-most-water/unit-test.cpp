#include <gtest/gtest.h>

#include "solution.hpp"

Solution sol;

int main(int argc, char **argv) {
	::testing::InitGoogleTest(&argc, argv);
	return RUN_ALL_TESTS();
}

TEST(given, test1) {
	std::vector<int> heights = {1, 8, 6, 2, 5, 4, 8, 3, 7};
	int expectedBest = 49;
	ASSERT_EQ(sol.maxArea(heights), 49);
}
