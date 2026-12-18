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
    int diameterOfBinaryTree(TreeNode* root) {
        int temp=0;

        solve(root,temp);
        return temp;

    }
    int solve(TreeNode* root,int & temp){
        if(root==NULL){
            return 0;;
        }

       int left= solve(root->left,temp);
       int right= solve(root->right,temp);
       
       temp=max(temp,left+right);

       return max(left,right)+1;
    }
    
};