class Codec {
public:
    void solve(TreeNode* root, string& s)
    {
        if(root == NULL)
        {
            s += "null,";
            return;
        }

        s += to_string(root->val) + ",";

        solve(root->left, s);
        solve(root->right, s);
    }
    string serialize(TreeNode* root) 
    {
        string s = "";
        solve(root, s);
        return s;
    }
    TreeNode* build(vector<string>& arr, int& i)
    {
        if(arr[i] == "null")
        {
            i++;
            return NULL;
        }

        TreeNode* root = new TreeNode(stoi(arr[i]));
        i++;

        root->left = build(arr, i);
        root->right = build(arr, i);

        return root;
    }
    TreeNode* deserialize(string data)
    {
        
        vector<string> arr;
        string temp = "";
    
        for(char ch : data)
        {
            if(ch == ',')
            {
                arr.push_back(temp);
                temp = "";
            }
            else
            {
                temp += ch;
            }
        }
        int i = 0;
        return build(arr, i);
    }
};

