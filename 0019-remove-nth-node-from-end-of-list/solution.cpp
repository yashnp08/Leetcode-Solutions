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
        //ig first count the no of nodes
    ListNode* temp=head;  
    int count=0; 
    while(temp!=nullptr)
    {
         count++;
        temp=temp->next;
    } 
    temp=head; //set the temp back to the head

    if(count==n)
    {
        return head->next; //careful this line caused runtime error i prev wrote head=head->next but its absolutely imp that u return head in here or else runtime error
    }
      
    for(int i=0;i<count-n-1;i++)
    {
        temp=temp->next;
    }

    temp->next=temp->next->next;
   
    //temp=temp->next;
    return head;
    }
};
