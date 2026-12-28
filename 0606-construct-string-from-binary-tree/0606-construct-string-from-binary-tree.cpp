class Solution {
public:
    string tree2str(TreeNode* root) 
    {
        if(root==NULL)
        return "";

        string ans=to_string(root->val);

        if(root->left || root->right)
        {
            ans+="(";
            ans+=tree2str(root->left);
            ans+=")";
        }
        if(root->right)
        {
            ans+="(";
            ans+=tree2str(root->right);
            ans+=")";
        }
        return ans;
        
    }
};