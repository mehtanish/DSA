class Solution {
public:
    bool isAnagram(string s, string t) {
        int h[26] = {0};
        if(s.length()!=t.length()){
            return false;
        }

        for (int i = 0; s[i] != '\0'; i++) {
            h[s[i] - 'a']++;
        }

        for (int i = 0; t[i] != '\0'; i++) {
            h[t[i] - 'a']--;

            if (h[t[i] - 'a'] < 0) {
                return false;
            }
        }

        return true;
    }
};