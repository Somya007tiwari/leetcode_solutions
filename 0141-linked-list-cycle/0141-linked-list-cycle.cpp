/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode* head) {
        // Visited nodes ke addresses yahan store honge
        unordered_set<ListNode*> visited;

        ListNode* temp = head;
        while (temp != nullptr) {
            // Agar ye node pehle dekh chuke hain, matlab cycle hai
            if (visited.count(temp)) return true;

            visited.insert(temp);  // node ko visited mark karo
            temp = temp->next;
        }

        // nullptr tak pahunch gaye, cycle nahi hai
        return false;
    }
};