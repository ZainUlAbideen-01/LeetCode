/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        ListNode* i = headA;
        ListNode* j = headB;
        
        while(i->next != NULL || j->next != NULL) {
            if(i->next == NULL) {
                i = headA;
                j=j->next;
                continue;
            }
            if(j->next == NULL) {
                j = headB;
                i=i->next;
                continue;
            }
            if(i==j) {
                return i;
            }
            i=i->next;
            j=j->next;
        }
        return 0;
    }
};