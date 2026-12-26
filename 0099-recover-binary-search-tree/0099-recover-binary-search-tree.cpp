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
    TreeNode* galat1first=nullptr;
    TreeNode* galat1second=nullptr;
    TreeNode* galat2first=nullptr;
    TreeNode* galat2second=nullptr;
    TreeNode* prev=nullptr;
    int galat=0;
    void fun(TreeNode* root){
        if (root==nullptr) return;
        fun(root->left);
        if(prev==nullptr) prev=root;
        else{
            if(root->val<prev->val){
                if(galat==0){
                    galat1first=prev;
                    galat1second=root;
                    galat++;
                }
                else{
                   galat2first=prev;
                   galat2second=root;
                   galat++; 
                }
            }
            prev=root;
        }
        fun(root->right);
    }
    void recoverTree(TreeNode* root) {
        fun(root);
        if(galat==1){
            swap(galat1first->val,galat1second->val);
        }
        else{
            swap(galat1first->val,galat2second->val);

        }
    }
};