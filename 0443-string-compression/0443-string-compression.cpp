class Solution {
public:
    int compress(vector<char>& chars) {
        if (chars.size() == 0) return 0;
        string s = "";
        int i = 0;
        int j = 1;
        while (j < chars.size()) {
            if (chars[i] != chars[j]) {
                int a = j - i;
                s = s + chars[i];
                i = j ;
                if (a>1)
                s += to_string(a);
            }
            j++;
        }
        s+=chars[i];
        int a = j-i;
        if (a>1){
            s+=to_string(a);
        }
        int n = s.size();
        for (int i = 0; i < n; i++) {
            chars[i] = s[i];
        }
        return n ;
    }
};