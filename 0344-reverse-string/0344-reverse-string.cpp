class Solution {
public:
    void reverseString(vector<char>& s) {
       stack<char>st;
       for ( int i=0;i<s.size();i++){
        st.push(s[i]);
       }
       int b =0;
       while ( !st.empty()){
        char c = st.top();
        s[b]=c;
        st.pop();
        b++;
       }
    }
};