class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        if (list1 == nullptr)
            return list2;
        if (list2 == nullptr)
            return list1;

        ListNode* third = nullptr;
        ListNode* last = nullptr;

        if (list1->val < list2->val) {
            third = last = list1;
            list1 = list1->next;
        } else {
            third = last = list2;
            list2 = list2->next;
        }

        while (list1 != nullptr && list2 != nullptr) {

            if (list1->val < list2->val) {
                last->next = list1;
                last = list1;
                list1 = list1->next;
            } else {
                last->next = list2;
                last = list2;
                list2 = list2->next;
            }
        }

        if (list1 != nullptr)
            last->next = list1;
        if (list2 != nullptr)
            last->next = list2;

        return third;
    }
};