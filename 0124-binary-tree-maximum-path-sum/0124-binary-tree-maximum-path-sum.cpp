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
    int maxDownSum(TreeNode* root,int &ans){
        if(root==NULL){
            return 0;
        }
        int leftSide=maxDownSum(root->left,ans);
        if(leftSide<0){
            leftSide=0;
        }
        int rightSide=maxDownSum(root->right,ans);
        if(rightSide<0){
            rightSide=0;
        }
        int sum=root->val+rightSide+leftSide;
        ans=max(ans,sum);
        return root->val+max(leftSide,rightSide);
    }
    int maxPathSum(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        int ans=INT_MIN;
        maxDownSum(root,ans);
        return ans;
    }
};