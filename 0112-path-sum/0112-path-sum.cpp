class Solution {
public:
    bool rec(TreeNode* root, long long sum) {

        if (root == nullptr) {
            return false;
        }

        
        sum -= root->val;


        if (root->left == nullptr && root->right == nullptr) {
            return sum == 0;
        }

        return rec(root->left, sum) || rec(root->right, sum);
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        return rec(root, targetSum);
    }
};