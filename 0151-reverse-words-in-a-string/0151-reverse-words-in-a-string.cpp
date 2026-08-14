class Solution {
public:
    string reverseWords(string s) {
        stack<string> b;
        int n = s.length();
        string temp = "";

        for (int i = 0; i < n; i++) {
            if (s[i] == ' ') {
                if (!temp.empty()) {
                    b.push(temp);
                    temp = "";
                }
            }
            else {
                temp += s[i];
            }
        }

        if (!temp.empty()) {
            b.push(temp);
        }

        string ans = "";

        while (!b.empty()) {
            ans += b.top();
            b.pop();

            if (!b.empty()) {
                ans += " ";
            }
        }

        return ans;
    }
};