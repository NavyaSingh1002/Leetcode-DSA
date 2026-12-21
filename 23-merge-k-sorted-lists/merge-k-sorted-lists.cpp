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
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> heap;
        for(int i=0; i<lists.size(); i++) {
            if(lists[i]!=NULL)
                heap.push({lists[i]->val, lists[i]});
        }
        ListNode* dummy= new ListNode(0);  //fake node
        ListNode* head=dummy;
        while(!heap.empty()) {
            ListNode* node = heap.top().second;
            heap.pop();
            head->next=node;
            head=head->next;

            if(node->next)
                heap.push({node->next->val, node->next});
        }
        head=dummy->next;
        delete dummy;
        return head;
    }
};