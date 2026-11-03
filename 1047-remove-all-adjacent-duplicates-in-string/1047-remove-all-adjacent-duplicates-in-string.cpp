class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> s2;
        int i = 0;
        string res = "";

        while (i < s.length()) {

            if (!s2.empty() && s[i] == s2.top()) {
                s2.pop();
            }
            else {
                s2.push(s[i]);
            }

            i++;
        }

        while (!s2.empty()) {
            res += s2.top();
            s2.pop();
        }

        reverse(res.begin(), res.end());

        return res;
    }
};