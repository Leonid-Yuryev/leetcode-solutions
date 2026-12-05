class Solution {
public:
    void reorderList(ListNode* head) {
        if (head == nullptr)
            return;

        ListNode* middle = getMiddle(head);

        ListNode* left = head;
        ListNode* right = middle->next;
        middle->next = nullptr;
        right = reverseHalfList(right);

        ListNode* curr = head;
        left = left->next;

        while (left != nullptr && right != nullptr) {
            curr->next = right;
            right = right->next;
            curr = curr->next;

            curr->next = left;
            left = left->next;
            curr = curr->next;
        }

        if (right != nullptr) {
            curr->next = right;
        }
        else if (left != nullptr) {
            curr->next = left;
        }
    }

private:
    ListNode* getMiddle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;
    }

    ListNode* reverseHalfList(ListNode* head) {
        if (head == nullptr || head->next == nullptr)
            return head;

        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* next = nullptr;

        while (curr != nullptr) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }
};