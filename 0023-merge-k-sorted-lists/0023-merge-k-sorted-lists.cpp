
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int> arr;

        for (int i = 0; i < lists.size(); i++) {
            ListNode* temp = lists[i];

            while (temp != NULL) {
                arr.push_back(temp->val);
                temp = temp->next;
            }
        }

        sort(arr.begin(), arr.end());

        ListNode dummy(0);
        ListNode* tail = &dummy;

        for (int x : arr) {
            tail->next = new ListNode(x);
            tail = tail->next;
        }

        return dummy.next;
    }
};
