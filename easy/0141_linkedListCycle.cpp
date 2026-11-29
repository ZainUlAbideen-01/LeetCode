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
    bool hasCycle(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;
        if (head == NULL) {
            return false;
        }
        while (fast->next != NULL) {
            if (fast->next == slow) {
                return true;
            } else {
                if (fast->next->next != NULL) {
                    if (fast->next->next == slow) {
                        return true;
                    }
                    fast = fast->next->next;
                    slow = slow->next;
                }
                else {
                    return false;
                }
            }
        }
        return false;
    }
};