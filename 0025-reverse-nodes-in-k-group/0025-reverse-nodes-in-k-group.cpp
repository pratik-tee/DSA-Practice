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
    ListNode* reverse(ListNode* start,ListNode* end){
       ListNode* pre=nullptr;
       ListNode* curr=start;
       ListNode* stop=end->next;
       while(curr!=stop){
          ListNode* temp=curr->next;
          curr->next=pre;
          pre=curr;
          curr=temp;
       }
       return pre;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
       if(head==nullptr || k==1) return  head;
       ListNode* dummy=new ListNode(0);
       dummy->next=head;
       ListNode* pre=dummy;
       ListNode* start=head;
       ListNode* end=head;
       while(true){
           for(int i=1;i<k && end;i++){
            end=end->next;
            }
           if(!end) break;
           ListNode* temp=end->next;
          ListNode* Nhead=reverse(start,end);
          pre->next=Nhead;
          start->next=temp;
          pre=start;
          start=temp;
          end=start; 
       }
       return dummy->next;
    }
};