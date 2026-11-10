class Solution {
public:
    char findTheDifference(string s, string t) {
        map<char, int> mp;

        for(char c : s) {
            mp[c]++;
        }

        for(char c : t) {
            mp[c]--;
        }

        for(auto a : mp) {
            if(a.second == -1) {
                return a.first;
            }
        }

        return ' ';
    }
};