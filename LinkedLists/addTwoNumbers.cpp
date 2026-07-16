/*
Problem: Add Two Numbers
LeetCode: 2

Time Complexity: O(max(n, m))
Space Complexity: O(max(n, m))   
*/

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        auto ans = new ListNode(-1);
        int carry = 0;
        auto it = ans;
        while(l1 || l2 || carry){
            int a = l1 ? l1 -> val : 0;
            int b = l2 ? l2 -> val : 0;
            int sum = a + b + carry;
            int digit = sum % 10;
            carry = sum/10;
            it -> next = new ListNode(digit);
            it = it -> next;
            l1 = l1 ? l1 -> next : 0;
            l2 = l2 ? l2 -> next : 0;
        }
        return ans->next;
    }
};