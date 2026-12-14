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
    ListNode* reversell(ListNode* head){
        ListNode* curr = head ;
        ListNode* prev = NULL ;

        while(curr){
            ListNode* next = curr -> next ;
            curr -> next = prev ;
            prev = curr ;
            curr = next ;
        }

        return prev ;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* newl1 = reversell(l1) ;
        ListNode* newl2 = reversell(l2) ;


        ListNode* t1 = newl1 ;
        ListNode* t2 = newl2 ;
        ListNode* dummy = new ListNode(-1) ;
        int carry = 0 ;
        ListNode* curr = dummy ;

        while(t1 || t2){
            int sum = carry ;
            if(t1){
                sum += t1 -> val ;
            }
            if(t2){
                sum += t2 -> val ;
            }
            ListNode* newNode = new ListNode(sum%10) ;
            carry = sum/10 ;
            curr -> next = newNode ;
            curr = newNode ;
            if(t1){
                t1 = t1 -> next ;
            }
            if(t2){
                t2 = t2 -> next ;
            }

        }
        if(carry > 0){
            ListNode* last = new ListNode(carry) ;
            curr -> next = last ;
        }

        ListNode* ans = reversell(dummy -> next ) ;

        return ans ;

    }
};