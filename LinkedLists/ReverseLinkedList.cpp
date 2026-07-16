/*
Problem: Reverse Linked List
LeetCode: 206

Time Complexity: O(n)
Space Complexity: O(n)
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
    ListNode* solve(ListNode* &curr,ListNode* &prev){
        if(curr == NULL){
            return prev;
        }
        ListNode* forward = curr -> next;
        curr -> next = prev;
        return solve(forward,curr);
    }
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* ans = solve(curr,prev);
        return ans;
    }
};