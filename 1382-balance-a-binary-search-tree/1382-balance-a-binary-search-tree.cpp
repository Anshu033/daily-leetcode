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

    TreeNode*solve(int start,int end)
    {
        if(start>end)
        return NULL;

        int mid=start+(end-start)/2;
        TreeNode*root=new TreeNode(arr[mid]);

        root->left=solve(start,mid-1);
        root->right=solve(mid+1,end);
        return root;
    }
    TreeNode* balanceBST(TreeNode* root) 
    {
        inorder(root);
        return solve(0,arr.size()-1);
    }
};