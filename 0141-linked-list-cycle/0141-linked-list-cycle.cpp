
class Solution {
public:
    bool hasCycle(ListNode *head) {
        if(head == nullptr || head->next == nullptr){
            return false;
        }

        ListNode *p, *q;

        p = q = head;

        do {
            p = p->next;
            q = q->next;
            q = q != nullptr ? q->next : nullptr;
        }
        while(p && q && p != q);

        if(p != nullptr && p == q){
            return true;
        }

        return false;
    }
};
