class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int> s1, s2;
        vector<int> v;

        for(int x : nums1) {
            s1.insert(x);
        }

        for(int x : nums2) {
            s2.insert(x);
        }

        for(auto i = s1.begin(); i != s1.end(); i++) {
            for(auto j = s2.begin(); j != s2.end(); j++) {
                if(*i == *j) {
                    v.push_back(*i);
                }
            }
        }

        return v;
    }
};