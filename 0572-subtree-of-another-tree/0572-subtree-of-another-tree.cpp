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
    bool isIndetical(TreeNode* q,TreeNode* p){
        if(q==NULL ||p==NULL){
            return q==p;
        }
        return p->val==q->val && isIndetical(q->left,p->left) && isIndetical(q->right,p->right);

    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(root==NULL || subRoot==NULL){
            return root==subRoot;
        }
        if(root->val==subRoot->val && isIndetical(root,subRoot)){
            return true;
        }
        return isSubtree(root->right,subRoot) || isSubtree(root->left,subRoot);
        
    }
};