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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int>values;
        for(auto it : lists){
            ListNode* temp = it;
            while(temp!=NULL){
                values.push_back(temp->val);
                temp = temp->next;
            }
        }
        sort(values.begin() , values.end());
        ListNode* dummy = new ListNode(-1);
        ListNode* tail = dummy;
        for(int i=0; i<values.size(); i++){
            ListNode* node = new ListNode(values[i]);
            tail->next = node;
            tail = tail->next;
        }
        return dummy->next;
    }
};