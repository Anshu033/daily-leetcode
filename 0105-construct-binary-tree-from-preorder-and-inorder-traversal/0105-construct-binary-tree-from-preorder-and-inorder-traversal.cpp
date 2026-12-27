class Solution {
public:
    unordered_map<int,int>mp;
    int idx=0;
    TreeNode*solve(vector<int>&preorder,int start,int end)
    {
        // base
        if(start>end)
        return NULL;

        // root--> find krna prega
        int val=preorder[idx++];
        TreeNode*root=new TreeNode(val);

        // ab ush node ko khoj lenge inorder me 
        int pos=mp[val];

        // build left
        root->left=solve(preorder,start,pos-1);

        //build right
        root->right=solve(preorder,pos+1,end);
        return root;

    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) 
    {
        for(int i=0;i<inorder.size();i++)
        {
            mp[inorder[i]]=i;
        }
        return solve(preorder,0,inorder.size()-1);
    }
};