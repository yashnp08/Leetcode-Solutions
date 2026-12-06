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
    int getDecimalValue(ListNode* head) {
        //its my 1st linkedlist questn , i have no fcking clue what to do, maybe multiply the 1st node value by 4, 2nd by 2, 3rd by 1, but that looks lke a bad approach ngl!!

        ListNode* temp=head;
        int result=0; //need to initialize the resutl, cant do like string str; lol

        while(temp!=nullptr)
        {
            result=result*2 + temp->val;
            temp=temp->next;
        }
        return result;
    }
};
