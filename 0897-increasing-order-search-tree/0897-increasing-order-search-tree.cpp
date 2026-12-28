class Solution {
public:
    vector<int>arr;
    void inorder(TreeNode*root)
    {
        if(root==NULL)
        {
            return;
        }
        inorder(root->left);
        arr.push_back(root->val);
        inorder(root->right);
    }
    TreeNode* increasingBST(TreeNode* root) 
    {
        inorder(root);
        TreeNode*newRoot=new TreeNode(arr[0]);
        TreeNode*curr=newRoot;

        for(int i=1;i<arr.size();i++)
        {
            curr->right=new TreeNode(arr[i]);
            curr=curr->right;
        }
        return newRoot;
        
    }
};