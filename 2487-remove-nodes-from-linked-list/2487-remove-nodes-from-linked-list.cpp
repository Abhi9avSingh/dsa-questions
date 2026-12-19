class Solution {
public:
    ListNode* removeNodes(ListNode* head) {

        vector<int> new1;
        stack<int> st;

        ListNode* ptr = head;

        while (ptr != nullptr) {
            new1.push_back(ptr->val);
            ptr = ptr->next;
        }

        st.push(new1[0]);

        for (int i = 1; i < new1.size(); i++) {

            while (!st.empty() && new1[i] > st.top()) {
                st.pop();
            }

            st.push(new1[i]);
        }

        new1.clear();

        while (!st.empty()) {
            new1.push_back(st.top());
            st.pop();
        }

        reverse(new1.begin(), new1.end());

        ListNode* prt1 = head;

        for (int i = 0; i < new1.size(); i++) {
            prt1->val = new1[i];
            prt1 = prt1->next;
        }

        ListNode* temp = head;

        for (int i = 1; i < new1.size(); i++) {
            temp = temp->next;
        }

        temp->next = nullptr;

        return head;
    }
};