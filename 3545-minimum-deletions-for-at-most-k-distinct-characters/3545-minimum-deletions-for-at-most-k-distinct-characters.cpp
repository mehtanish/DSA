class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        if (k >= mp.size()) {
            return 0;
        }

        vector<int> v;

        for (auto it : mp) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        int count = 0;

        for (int i = 0; i < v.size() - k; i++) {
            count += v[i];
        }

        return count;
    }
};