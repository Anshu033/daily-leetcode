class Solution {
public:
    unordered_map<int,int>mp;
    int idx=0;
    TreeNode* solve(vector<int>& preorder,int start,int end)
    {
        if(start>end)
        return NULL;

        TreeNode*root=new TreeNode(preorder[idx++]);// phle root bna liya 

        if(start==end)
        return root; // agar kids na ho return root (important)

        // ab hum root ke next ko left subtree ka root bna denge

        int val=preorder[idx];// next to root
        int pos=mp[val];// usko postorder me khoj liya

        root->left=solve(preorder,start,pos); // left ush element tk hoga ( pos tk )
        root->right=solve(preorder,pos+1,end-1);
        return root;
    }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) 
    {
        for(int i=0;i<postorder.size();i++)
        {
            mp[postorder[i]]=i;
        }
        return solve(preorder,0,postorder.size()-1);

    }
};