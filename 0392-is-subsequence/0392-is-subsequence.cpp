class Solution {
public:
    bool isSubsequence(string s, string t) {
        stack<char> st;

        if(s == "") {
            return true;
        }

        for(char c : s) {
            st.push(c);
        }

        for(int i = t.length()-1; i >= 0; i--) {
            if(!st.empty() && t[i] == st.top()) {
                st.pop();
            }
        }

        return st.empty();
    }
};