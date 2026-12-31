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
    struct Compare {
        bool operator()(ListNode* a, ListNode* b) {
            return a->val > b->val;
        }
    };
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()) return nullptr;
        priority_queue<ListNode*, vector<ListNode*>, Compare> minHeap;
        for(int i=0; i<lists.size(); i++)
            if(lists[i] != nullptr)
                minHeap.push(lists[i]);
        if(minHeap.empty()) return nullptr;
        ListNode* headBefore = new ListNode(-1);
        ListNode* temp = headBefore;
        while(!minHeap.empty()) {
            ListNode* node = minHeap.top(); 
            minHeap.pop();
            if(node->next != nullptr)
                minHeap.push(node->next);
            temp->next = node;
            temp = node;
        }
        temp->next = nullptr;
        return headBefore->next;
    }
};