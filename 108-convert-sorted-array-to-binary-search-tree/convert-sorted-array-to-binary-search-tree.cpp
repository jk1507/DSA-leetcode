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
    TreeNode* TreeBuilding(int left,int right,vector<int>& x){
        int middle=(left+right)/2;
        if(left>right){
            return NULL;
        }
        TreeNode* root= new TreeNode(x[middle]);
        root->left=TreeBuilding(left,middle-1,x);
        root->right=TreeBuilding(middle+1,right,x);
        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
       return TreeBuilding(0,nums.size()-1,nums);
    }
};