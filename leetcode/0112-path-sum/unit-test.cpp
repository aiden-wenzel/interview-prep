#include <gtest/gtest.h>

#include "solution.hpp"

Solution sol;

int main(int argc, char **argv) {
	::testing::InitGoogleTest(&argc, argv);
	return RUN_ALL_TESTS();
}

TEST(test, given_1) {
	TreeNode root(5);
	TreeNode node1(4);
	TreeNode node2(11);
	TreeNode node3(7);
	TreeNode node4(2);
	TreeNode node5(8);
	TreeNode node6(13);

	root.left = &node1;
	root.right = &node5;

	node1.left = &node2;
	node2.left = &node3;
	node2.right = &node4;

	node5.left = &node6;

	int target = 22;
	ASSERT_TRUE(sol.hasPathSum(&root, target));
}
