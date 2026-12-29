#include <gtest/gtest.h>
#include <vector>

#include "solution.hpp"

Solution sol;

int main(int argc, char **argv) {
	::testing::InitGoogleTest(&argc, argv);
	return RUN_ALL_TESTS();
}

TEST(given, test_1) {
	std::vector<int> digits = {1, 2, 3, 4};
	digits = sol.plusOne(digits);
	std::vector<int> expected = {1, 2, 3, 5};

	for (size_t i = 0; i < digits.size(); i++) {
		ASSERT_EQ(digits[i], expected[i]);
	}
}

TEST(given, test_2) {
	std::vector<int> digits = {9, 9, 9, 9};
	std::vector<int> expected = {1, 0, 0, 0, 0};

	digits = sol.plusOne(digits);

	ASSERT_EQ(digits.size(), expected.size());
	for (size_t i = 0; i < digits.size(); i++) {
		ASSERT_EQ(digits[i], expected[i]);
	}
}
