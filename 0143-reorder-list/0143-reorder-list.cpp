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
    ListNode* curr ;
    void solve(ListNode* head){
        if(head == NULL){
            return ;
        }

        solve(head -> next) ;

        ListNode* temp = curr -> next ;
        if(curr -> next == NULL){
            return ;
        }
        else if(curr == head){
            curr -> next = NULL ;
            return ;
        }
        curr -> next = head ;
        head -> next = (temp == head) ? NULL : temp ;
        curr = temp ;

    }
    void reorderList(ListNode* head) {
        //method 1 
        // ListNode* slow = head ; 
        // ListNode* fast = head ;

        // while(fast && fast -> next){
        //     slow = slow -> next ;
        //     fast = fast -> next -> next ;
        // }

        // ListNode* prev = NULL ;
        // ListNode* curr = slow ;
        // while(curr != NULL){
        //     ListNode* next = curr -> next ;
        //     curr -> next = prev ;
        //     prev = curr ;
        //     curr = next ;
        // }

        // ListNode* rev = prev ;

        // ListNode* curr1 = head ;

        // while(rev -> next != NULL){
        //     ListNode* tempcurr = curr1 -> next ;
        //     curr1 -> next = rev ;

        //     ListNode* temprev = rev -> next ;
        //     rev -> next = tempcurr ;

        //     curr1 = tempcurr ;
        //     rev = temprev ;
        // }

        //method 2 using recursion 
        curr = head ;
        solve(head) ;

    }
};