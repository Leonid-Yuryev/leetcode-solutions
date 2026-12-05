class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if (head == nullptr)
            return nullptr;

        int targetIndex = size(head) - n;
        if (targetIndex == 0)
            return head->next;

        ListNode* current = head;
        for (int i = 0; i < targetIndex - 1; ++i)
            current = current->next;

        current->next = current->next->next;
        return head;
    }

private:
    int size(ListNode* head) {
        int size = 0;

        while (head != nullptr) {
            head = head->next;
            ++size;
        }

        return size;
    }
};