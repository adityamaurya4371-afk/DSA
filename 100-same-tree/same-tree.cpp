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
void solve1(TreeNode* p,vector<int>&temp1){
    if(p==NULL){
        temp1.push_back(INT_MIN);
        return;
    }
    solve1(p->left,temp1);
    solve1(p->right,temp1);
    temp1.push_back(p->val);

}
void solve2(TreeNode* q,vector<int>&temp2){
    if(q==NULL){
        temp2.push_back(INT_MIN);
        return;
    }
    solve2(q->left,temp2);
    solve2(q->right,temp2);
    temp2.push_back(q->val);

}
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int>temp1;
        vector<int>temp2;
        solve1(p,temp1);
        solve2(q,temp2);
        int n1=temp1.size();
        int n2=temp2.size();

        if(n1!=n2){
            return false;
        }
        else{
            for(int i=0;i<n1;i++){
                if(temp1[i]!=temp2[i]){
                    return false;
                }
            }
        }
       return true; 
    }
};