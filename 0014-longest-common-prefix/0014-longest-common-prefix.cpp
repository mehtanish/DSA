class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        string res = "";

        for (int i = 0; i < strs[0].length(); i++) {

            for (int j = 0; j < n; j++) {

                if (i >= strs[j].length() || strs[0][i] != strs[j][i]) {
                    return res;
                }
            }

            res += strs[0][i];
        }

        return res;
    }
};