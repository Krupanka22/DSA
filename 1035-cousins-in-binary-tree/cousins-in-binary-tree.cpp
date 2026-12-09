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
    void traverse(TreeNode* root , int x , int y , int depth , int&dep_x , int &dep_y , bool &check){
        if(root==NULL) return ;

        if(root->val == x){
            dep_x = depth;
        }
        if(root->val == y){
            dep_y = depth ;
        }

    if(root->left && root->right){
        if((root->left->val == x && root->right->val==y ) ||(root->left->val == y && root->right->val==x ) ){
            check = true ;
            return ;
        }}

        if(dep_x!=-1 && dep_y!=-1) return ;

        traverse(root->left , x  , y , depth+1 , dep_x , dep_y , check);
        traverse(root->right , x  , y , depth+1 , dep_x , dep_y , check);

    }
    bool isCousins(TreeNode* root, int x, int y) {
        
        int dep_x = -1 ;
        int dep_y = -1 ;

        bool check = 0 ;

        traverse(root , x  , y , 0 , dep_x , dep_y , check);


        if(check) return false;

        return dep_x == dep_y ;

    }
};