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
        if(lists.empty()) return nullptr;
        vector<int> arr;
        for(int i=0; i<lists.size(); i++) 
            for(ListNode* node=lists[i]; node!=nullptr; node=node->next) arr.push_back(node->val);
        if(arr.empty()) return nullptr;
        sort(arr.begin(), arr.end());
        ListNode* head = new ListNode(arr[0]);
        ListNode* temp = head;
        for(int i=1; i<arr.size(); i++) {
            ListNode* node = new ListNode(arr[i]);
            temp->next = node;
            temp = node;
        } return head;
    }
};