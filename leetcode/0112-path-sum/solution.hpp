// Definition for a binary tree node.
struct TreeNode {
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
	TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
class Solution {
	public:
		bool hasPathSum(TreeNode* root, int targetSum) {
			// Base case

			// Empty tree
			if (root == nullptr) {
				return false;
			}

			bool isLeaf = root->left == nullptr && root->right == nullptr;
			// Node is the target sum
			if (root->val == targetSum && isLeaf) {
				return true;
			}
			
			// Recursive case
			int difference = targetSum - root->val;
			return hasPathSum(root->left, difference) || hasPathSum(root->right, difference);
		}
};
