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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);          // dummy node, head ke special case se bachne ke liye
        ListNode* cur = &dummy;     // cur = result list ka last node
        int carry = 0;

        // Jab tak koi bhi list bachi hai ya carry bacha hai
        while (l1 != nullptr || l2 != nullptr || carry != 0) {
            int sum = carry;

            if (l1) {               // l1 mein node hai to uski digit add karo
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2) {               // l2 mein node hai to uski digit add karo
                sum += l2->val;
                l2 = l2->next;
            }

            cur->next = new ListNode(sum % 10); // current digit (ones place)
            cur = cur->next;

            carry = sum / 10;       // agle step ke liye carry (0 ya 1)
        }
        return dummy.next;
    }
};