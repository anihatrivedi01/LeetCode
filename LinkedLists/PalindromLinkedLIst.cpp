/*
Problem: Palindrome Linked List
LeetCode: 234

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
    ListNode* getMid(ListNode* head){
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast != NULL && fast -> next != NULL){
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        return slow;
    }
    void reversell(ListNode* &head){
        ListNode* prev = NULL;
        ListNode* curr = head;
        while(curr != NULL){
            ListNode* forward = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = forward;
        }
        head = prev;
    }
    int getLength(ListNode* head){
        ListNode* temp = head;
        int count = 0;
        while(temp !=  NULL){
            count++;
            temp = temp -> next;
        }
        return count;
    }
    bool isPalindrome(ListNode* head) {
        int length = getLength(head);
        ListNode* mid = getMid(head);
        ListNode* finalMid = NULL;
        if(length & 1){
            finalMid = mid -> next;
        }
        else{
            finalMid = mid;
        }
        reversell(finalMid);
        ListNode* temp = head;
        while(temp != NULL && finalMid != NULL){
            if(temp -> val != finalMid -> val){
                return false;
            }
            temp = temp -> next;
            finalMid = finalMid -> next;
        }
        return true;
    }
};