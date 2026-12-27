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
    void traverse(TreeNode* root , vector<int> &temp , vector<vector<int>> &store){
        if(root==NULL)  {
            return;
        }

        temp.push_back(root->val);

        if (root->left == NULL && root->right == NULL) {
            store.push_back(temp);
        }

    

        traverse(root->left , temp , store);
        traverse(root->right , temp , store);

        temp.pop_back();
    }

    int sumRootToLeaf(TreeNode* root) {
        vector<int> temp ;
        vector<vector<int>> store ;

        traverse(root,temp , store);

        int n = store.size() ;
        int ans = 0 ;

        for(int i =0 ; i<n ; i++){
            int m = store[i].size() ;

            for(int j=0 ; j<m  ; j++){
                ans += store[i][j] * pow(2,m-j-1);
            }
        }

        return ans ;
    }
};