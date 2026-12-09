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
    void solve (TreeNode *root,vector<string>&ans,string s){
        
        
        if(!root->left && !root->right){
            s+=to_string(root->val);
            ans.push_back(s);return;}
        s+=to_string(root->val)+"->";  
              
        if(root->left)solve(root->left,ans,s);
        if(root->right)solve(root->right,ans,s);
        
    }
    
public:
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string>ans;
        string s="";
        solve(root,ans,s);
        return ans;

    }
};