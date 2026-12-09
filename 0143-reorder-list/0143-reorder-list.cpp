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
    void reorderList(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

        ListNode* temp = head;
        stack<ListNode*> st;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* mid = slow;
        while (slow != NULL) {

            st.push(slow);
            slow = slow->next;
        }

        while (temp != mid) {
            ListNode* next_node = temp->next;
            if (!st.empty()) {
                temp->next = st.top();
                st.pop();
            }
            temp = temp->next;
            temp->next = next_node;
            temp = temp->next;
        }

        temp->next = NULL;

        head = temp;
    }
};