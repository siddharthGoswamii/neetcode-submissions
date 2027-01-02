/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
private:
    int solve(TreeNode* root, int& cnt, int compare){
        if(root == NULL){
            return 0;
        }
        solve(root->left, cnt, compare+1);
        cnt = max(cnt, compare);
        solve(root->right, cnt, compare+1);
        cnt = max(cnt, compare);
        return cnt+1;

    }
public:
    int maxDepth(TreeNode* root) {
        int cnt = 0;
        int compare = 0;
        return solve(root, cnt, compare);
    }
};
