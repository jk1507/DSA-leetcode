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
    /*vector<int> result;
    void traversal(TreeNode* root){
        
        if(root==NULL){
            return ;
        }
        result.push_back(root->val);
        traversal(root->left);
        traversal(root->right);
        
    }
    */
    int previous=-1;
    int minimum=INT_MAX;
    void traversal(TreeNode* root){
        if(root==NULL){
            return;
        }
        traversal(root->left);
        if(previous!=-1){
            minimum=min(minimum,root->val-previous);
        }
        previous=root->val;
        traversal(root->right);
    }
    int minDiffInBST(TreeNode* root) {
        /*traversal(root);
        sort(result.begin(),result.end());
        int minimum=INT_MAX;
        for(int i=1;i<result.size();i++){
            minimum=min(minimum,result[i]-result[i-1]);
        }
        return minimum;
        */
        traversal(root);
        return minimum;
    }
};