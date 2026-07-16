/*
Problem: Remove Nth Node From End of List
LeetCode: 19

Time Complexity: O(n)
Space Complexity: O(1)
*/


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
    void reverseLL(ListNode* &head){
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* forward = NULL;
        while(curr != NULL){
            forward = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = forward;
        }
        head = prev;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == NULL || head->next == NULL){
            delete head;
            return NULL;
        }
        reverseLL(head);
        int i=0;
        ListNode* temp = head;
        ListNode* temp_prev = NULL;
        if(n == 1){
            head = head -> next;
            temp -> next = NULL;
            delete temp;
        }
        else{
            while(i < n-1){
                temp_prev = temp;
                temp = temp -> next;
                i++;
            }
            temp_prev -> next = temp -> next;
            temp -> next = NULL;
            delete temp;
        }