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
public:
    bool res=false;
    void fun(TreeNode* root,int targetSum,int currSum){
        if(root==nullptr) return;
        currSum+=root->val;
        if(root->left==nullptr && root->right==nullptr){
            if(currSum==targetSum){
                res=true;
            }
        }
        fun(root->left,targetSum,currSum);
        fun(root->right,targetSum,currSum);
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        fun(root,targetSum,0);
        return res;
    }
};