// Last updated: 04/12/2026, 11:48:22
// 143. Reorder List
1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode() : val(0), next(nullptr) {}
7 *     ListNode(int x) : val(x), next(nullptr) {}
8 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
9 * };
10 */
11class Solution {
12public:
13    void reorderList(ListNode* head) {
14        if(head == nullptr || head->next == nullptr) {
15            return;
16        };
17
18        ListNode* slow = head;
19        ListNode* fast = head;
20
21        while(fast != nullptr && fast->next != nullptr){
22            slow = slow->next;
23            fast = fast->next->next;
24        }
25
26        ListNode* prev = nullptr;
27        ListNode* curr = slow->next;
28
29        slow->next = nullptr;
30
31        while(curr != nullptr){
32            ListNode* nextNode = curr->next;
33            curr->next = prev;
34            prev = curr;
35            curr = nextNode;
36        }
37
38        ListNode* left = head;
39        ListNode* right = prev;
40
41        slow->next = nullptr;
42
43        while(right != nullptr){
44            ListNode* temp1 = left->next;
45            ListNode* temp2 = right->next;
46
47            left->next = right;
48            right->next = temp1;
49
50            left = temp1;
51            right = temp2;
52        }
53
54    }
55};