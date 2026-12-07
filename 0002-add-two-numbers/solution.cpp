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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        //not sure bro maybe take 2 separate pointers n and m one for each list, and then add them, idk

        ListNode* n=l1;
        ListNode* m=l2;

        //make a new dummy node 
        ListNode dummy(0);

        ListNode* tail=&dummy; // tail is ptr to dummy which will help us to append more nodes in future

        int carry=0;
        while(n!=nullptr || m!=nullptr || carry!=0)
        {
            int sum=carry;

            if(n!=nullptr)
            {
                sum+=n->val;
                n=n->next;
            }

            if(m!=nullptr)
            {
                sum+=m->val;
                m=m->next;
            }

            int digit=sum%10; //reminder
            carry=sum/10; //quotient

            //append the nodes in the dummy list with the help of tail ptr

            tail->next=new ListNode(digit);
            tail=tail->next;

        }
        
        return dummy.next; //return from the 2nd node coz the 1st node is just useless dummy node
    }
};
