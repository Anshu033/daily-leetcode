class Solution {
public:
    bool checkTree(TreeNode* root) 
    {
        if(root->val!= root->left->val+root->right->val)
        {
            return false;
        
        } 
        return true;
        
    }
};