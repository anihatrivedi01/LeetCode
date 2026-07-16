/*
Problem: Remove Duplicates from Sorted List
LeetCode: 83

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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL){
            return head;
        }
        if(head -> next == NULL){
            return head;
        }
        else{
            ListNode* prev = head;
            ListNode* curr = head -> next;
            while(curr != NULL){
                if(prev -> val == curr -> val){
                    prev -> next = curr -> next;
                    curr -> next = NULL;
                    delete curr;
                    curr = prev -> next;
                }
                else{
                    curr = curr -> next;
                    prev = prev -> next;
                }
            }
            return head;
        }
    }
};