/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) 
    {
        vector<int>arr;
        while(head!=NULL)
        {
            arr.push_back(head->val);
            head=head->next;
        }

        int n=arr.size();
        stack<int>st;
        vector<int>ans(n,0);

        for(int i=0;i<n;i++)
        {
            while(!st.empty() && arr[st.top()]<arr[i])
            {
                ans[st.top()]=arr[i];
                st.pop();
            }
            st.push(i);
        }
        return ans;
        
    }
};