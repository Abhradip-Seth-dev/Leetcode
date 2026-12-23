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
    vector<int> nums;
    void fun(TreeNode* root,int sum){
        if(root==nullptr) return;
        sum=sum*10+root->val;
        if(root->left==nullptr && root->right==nullptr){
            nums.push_back(sum);
        }
        fun(root->left,sum);
        fun(root->right,sum);
        return;
    }
    int sumNumbers(TreeNode* root) {
        fun(root,0);
        int total=0;
        for(int num:nums){
            total+=num;
        }
        return total;
    }
};