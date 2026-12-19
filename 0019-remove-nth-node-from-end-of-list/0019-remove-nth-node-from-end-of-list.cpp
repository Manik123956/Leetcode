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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if (head == NULL)
            return NULL;

        ListNode* temp = head;
        int count = 0;

        while (temp != NULL) {
            temp = temp->next;
            count++;
        }

        int step = count - n;

        if (step == 0) {
            head = head->next;
            return head;
        }

        temp = head;

        for (int i = 1; i < step; i++) {
            temp = temp->next;
        }

        if (temp->next != NULL) {
            temp->next = temp->next->next;
        }

        return head;
    }
};