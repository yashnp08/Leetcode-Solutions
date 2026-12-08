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
    ListNode* swapPairs(ListNode* head) {

    ListNode dummy(0);
    dummy.next=head;
    
    ListNode* prev=&dummy;

    

    while(prev->next!=nullptr && prev->next->next!=nullptr)
    {
        ListNode* first=prev->next;
    ListNode* second=first->next;

        first->next=second->next;
        second->next=first;
        prev->next=second;
        prev=first;
    }


    // if(temp->next==nullptr) //why is this not working ?
    // {
    //     return temp;
    // }


        return dummy.next; // dont do return head coz head vl always point to the 1st node so as we are swapping the 1st node may move forward along with the head so head might go to the middle or end of list, so always return dummy.next
    }
};
