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
    void traverse(TreeNode* root , TreeNode* subRoot , TreeNode*&temp){
        if(root==NULL || temp!=NULL){
            return ;
        }

        if(root->val == subRoot->val) {
            if(find(root, subRoot)) {
                temp = root;
                return;
            }
        }

        traverse(root->left , subRoot , temp);
        traverse(root->right , subRoot , temp);

    }

    bool find(TreeNode* temp , TreeNode* subRoot){

        if(temp == NULL && subRoot == NULL)
        return true;

        if(temp==NULL && subRoot!=NULL){
            return false;
        }

        if(temp != NULL && subRoot==NULL){
            return false;
        }

        if(temp->val != subRoot->val){
            return false;
        }

        return find(temp->left , subRoot->left) &&
        find(temp->right , subRoot->right);
    }
    
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        TreeNode* temp = NULL ;

        traverse(root , subRoot , temp);

        if(temp==NULL) return false;

        bool ans = find(temp , subRoot);

        return ans;
        
    }
};