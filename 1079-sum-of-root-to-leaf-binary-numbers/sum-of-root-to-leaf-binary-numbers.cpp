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
    int traverse(TreeNode* root ,int value){
        if(root==NULL)  {
            return 0;
        }
        value = value * 2 + root->val ;

        if(!root->left && !root->right){
            return value ;
        }

        int left = traverse(root->left , value);
        int right = traverse(root->right , value);

        return left+right ;
        
    }

    int sumRootToLeaf(TreeNode* root) {
           return  traverse(root , 0);
    }
};