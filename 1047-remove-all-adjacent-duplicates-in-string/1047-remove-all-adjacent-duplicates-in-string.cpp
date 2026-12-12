class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            if (!st.empty() && st.top() == s[i]){
                st.pop();
            } else
                st.push(s[i]);
        }
        s.clear();
        int i = 0;
        while (!st.empty()) {
            char c = st.top();
            s.push_back(c);
            st.pop();
            i++;
        }
        reverse(s.begin(),s.end());
        return s;
    }
};