#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

/*
 * LC | 141 | Linked List Cycle
 * Difficulty: Medium 
 * Topic: Linked List
 * Date: Sep 9
 * Status: solved
 * 
 * Approach: hare tortoise algorithm
 * Time: O(n) | Space: O(1)
 * 
*/


struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    bool hasCycle(ListNode *head) {

        ListNode* slow = head;
        while(head != NULL && head->next != NULL) {
            slow = slow->next;
            head = head->next->next;

            if(head == slow) return true;
        }
        return false;
    }

    bool hasCycleI(ListNode *head) {
        
        unordered_set<ListNode* > pointermap;
        while(head != NULL) {
            if(pointermap.find(head) != pointermap.end()) return true;
            
            pointermap.insert(head);
            head = head -> next;
        }
        
        return false;
    }
};

