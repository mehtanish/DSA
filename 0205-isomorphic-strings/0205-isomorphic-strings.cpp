class Solution {
public:
    bool isIsomorphic(string s, string t) {
        map<char, char> mp;
        map<char, char> mp1;

        for (int i = 0; i < s.length(); i++) {

            char a = s[i];
            char b = t[i];

            if (mp.find(a) != mp.end()) {
                if (mp[a] != b) {
                    return false;
                }
            } else {
                mp[a] = b;
            }

            if (mp1.find(b) != mp1.end()) {
                if (mp1[b] != a) {
                    return false;
                }
            } else {
                mp1[b] = a;
            }
        }
        return true;
    }
};