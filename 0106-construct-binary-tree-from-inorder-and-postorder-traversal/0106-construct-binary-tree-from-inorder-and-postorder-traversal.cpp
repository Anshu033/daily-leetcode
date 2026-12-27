class Solution {
public:
    unordered_map<int,int>mp;
    int idx;

    TreeNode*solve(vector<int>postorder,int start,int end)
    {
       
        //base
        if(start>end)
        return NULL;

        // root bnao
        int val=postorder[idx--];
        TreeNode*root=new TreeNode(val);

        // ab root ko khoj lo
        int pos=mp[val];

        // right
        root->right=solve(postorder,pos+1,end);
        // left
        root->left=solve(postorder,start,pos-1);

        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) 
    {
        idx=postorder.size()-1;
        for(int i=0;i<inorder.size();i++)
        {
            mp[inorder[i]]=i;
        }
        return solve(postorder,0,inorder.size()-1);
        
    }
};