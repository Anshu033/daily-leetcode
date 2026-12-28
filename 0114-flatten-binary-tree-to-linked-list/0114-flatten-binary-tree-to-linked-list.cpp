class Solution {
public:
    vector<TreeNode*>arr;
    void preorder(TreeNode*root)
    {
        if(root==NULL)
        return;

        arr.push_back(root);
        preorder(root->left);
        preorder(root->right);
    }
    void flatten(TreeNode* root) 
    {
        if(root==NULL)
        return;
        preorder(root);

        TreeNode*curr=arr[0];
        for(int i=1;i<arr.size();i++)
        {
            curr->right=arr[i];
            curr->left=NULL;
            curr=curr->right;
        }
        return ;
        
    }
};