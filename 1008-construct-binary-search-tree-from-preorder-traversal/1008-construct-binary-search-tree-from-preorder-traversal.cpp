class Solution {
public:
    int idx=0;
    TreeNode*solve(vector<int>&preorder,int mini,int maxi)
    {
        if(idx>=preorder.size())
        return NULL;

        int val=preorder[idx];

        if(val<mini || val>maxi)
        return NULL;

        TreeNode*root=new TreeNode(val);

        idx++;
        root->left=solve(preorder,mini,val);
        root->right=solve(preorder,val,maxi);
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) 
    {
        return solve(preorder,INT_MIN,INT_MAX);
    }
};