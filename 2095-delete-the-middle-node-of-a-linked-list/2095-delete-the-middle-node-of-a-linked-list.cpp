class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {

        if(head == nullptr || head->next == nullptr) {
            
            return nullptr;
        }

        ListNode* temp = head;
        int count = 0;

        while(temp != nullptr) {
            count++;
            temp = temp->next;
        }

        ListNode* middle = head;

        for(int i = 0; i < count/2; i++) {
            middle = middle->next;
        }

        ListNode* temp1 = head;

        while(temp1->next != middle) {
            temp1 = temp1->next;
        }

        temp1->next = middle->next;

       
        return head;
    }
};