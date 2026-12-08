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
    ListNode* removeZeroSumSublists(ListNode* head) {
          ListNode* temp=head;

           int s=0;
           unordered_map<int,ListNode*>mp;

           while(temp!=NULL)
           {
                s+=temp->val;
                mp[s]=temp;
                temp=temp->next;
           }

             if(mp.count(0))
             {
                  head=mp[0]->next;
             }

            temp=head;
            s=0;

            while(temp!=NULL)
            {
                  s+=temp->val;
                  temp->next=mp[s]->next;
                  temp=temp->next;
            }
            
            return head;
    }
};