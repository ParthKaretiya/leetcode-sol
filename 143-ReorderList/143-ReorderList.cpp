// Last updated: 02/12/2026, 23:06:08
1class Solution {
2public:
3    void reorderList(ListNode* head) {
4
5        if(head == nullptr || head->next == nullptr) {
6            return;
7        }
8
9        // Step 1: Find middle
10        ListNode* slow = head;
11        ListNode* fast = head;
12
13        while(fast->next != nullptr && fast->next->next != nullptr) {
14            slow = slow->next;
15            fast = fast->next->next;
16        }
17
18        // Step 2: Reverse second half
19        ListNode* curr = slow->next;
20        ListNode* prev = nullptr;
21
22        slow->next = nullptr;
23
24        while(curr != nullptr) {
25            ListNode* nextNode = curr->next;
26            curr->next = prev;
27            prev = curr;
28            curr = nextNode;
29        }
30
31        // Step 3: Merge both halves
32        ListNode* first = head;
33        ListNode* second = prev;
34
35        while(second != nullptr) {
36            ListNode* temp1 = first->next;
37            ListNode* temp2 = second->next;
38
39            first->next = second;
40            second->next = temp1;
41
42            first = temp1;
43            second = temp2;
44        }
45    }
46};