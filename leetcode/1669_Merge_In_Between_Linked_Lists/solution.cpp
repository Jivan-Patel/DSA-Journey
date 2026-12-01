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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* start = list1;
        int i = 1;
        while(i < a) {
            start = start->next;
            i++;
        }

        ListNode* end = start->next;

        while(i <= b) {
            end = end->next;
            i++;
        }

        start->next = list2;

        while(start->next != nullptr) {
            start = start->next;
        }

        start->next = end;

        return list1;
    }
};