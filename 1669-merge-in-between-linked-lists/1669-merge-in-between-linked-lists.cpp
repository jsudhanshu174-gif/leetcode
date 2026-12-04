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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* temp=NULL;
        ListNode* temp1=NULL;
        ListNode* temp2=list1;
        ListNode* temp3=list2;
        ListNode* temp4=list2;

        int k=0;
  
        while(temp2!=NULL){
           k++;
           if(a==k){
            temp=temp2;
           }
           if(b+2==k){
            temp1=temp2;
           }
           temp2=temp2->next;
        }
        temp->next=NULL;
        temp->next=temp3;
        while(temp4->next!=NULL){
            temp4=temp4->next;
        }
        temp4->next=temp1;
        return list1;
    }

};