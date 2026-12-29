#include <vector>
#include <string>

#include <gtest/gtest.h>

#include "solution.hpp"

Solution sol;

int main(int argc, char **argv) {
	::testing::InitGoogleTest(&argc, argv);
	return RUN_ALL_TESTS();
}

TEST(Longest_Common_Prefix, given1) {
	std::vector<std::string> strs = {
		"flower",
		"flow",
		"flight"
	};

	std::string expected = "fl";
	ASSERT_EQ(sol.longestCommonPrefix(strs), expected);
}

TEST(Longest_Common_Prefix, empty) {
	std::vector<std::string> strs = {
		"dog",
		"racecar",
		"car"
	};

	std::string expected = "";
	ASSERT_EQ(sol.longestCommonPrefix(strs), expected);
}
