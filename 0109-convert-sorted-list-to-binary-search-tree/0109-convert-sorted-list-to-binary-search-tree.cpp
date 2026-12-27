class Solution {
public:
    TreeNode* sortedListToBST(ListNode* head) 
    {
        if(head==NULL)
        return NULL;

        if(head->next==NULL) // single element
        return new TreeNode(head->val);

        ListNode*slow=head;
        ListNode*fast=head;
        ListNode*prev=NULL;

        while(fast!=NULL && fast->next!=NULL)
        {
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        TreeNode*root=new TreeNode(slow->val);
        prev->next=NULL;   // list ko tod diya do bhag me left subtree and right subtree

        root->left= sortedListToBST(head);
        root->right= sortedListToBST(slow->next);
        return root; 
    }
};