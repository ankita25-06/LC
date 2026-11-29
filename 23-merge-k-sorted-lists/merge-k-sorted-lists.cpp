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
    ListNode* merge(ListNode* list1, ListNode* list2){
        ListNode dummy(0);
        ListNode* newList = &dummy;
        while(list1 && list2){
            if(list1->val <= list2->val){
                newList->next = list1;
                list1 = list1->next;
            }else{
                newList->next = list2;
                list2 = list2->next;
            }
            newList = newList->next;
        }
        newList->next = list1? list1:list2;
        return dummy.next;
    }
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.empty()) return nullptr;

        int interval = 1;
        int n = lists.size();
        while (interval < n) {
            for (int i = 0; i + interval < n; i += interval * 2) {
                lists[i] = merge(lists[i], lists[i + interval]);
            }
            interval *= 2;
        }
        return lists[0];
    }
};