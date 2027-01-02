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
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        if(head == NULL || left == right) {
            return head;
        }

        ListNode* prev = NULL;
        ListNode* curr = head;

        
        for(int i = 1; i < left; i++) {
            prev = curr;
            curr = curr->next;
        }

        ListNode* before = prev;
        ListNode* start = curr;

       
        for(int i = 0; i < right - left; i++) {

            ListNode* nextval = curr->next;

            curr->next = nextval->next;

            nextval->next =  (before != NULL) ? before->next : head; // copy form the chat gpt
            

            if(before != NULL) {
                before->next = nextval;
            }
            else {
                head = nextval;
            }
        }

        return head;
    }
};
