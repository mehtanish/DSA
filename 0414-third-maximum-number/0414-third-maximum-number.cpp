class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int> s;

        for(int x : nums) {
            s.insert(x);
        }

        if(s.size() <= 2) {
            return *s.rbegin();  // maximum element
        }

        auto it = s.rbegin();
        advance(it, 2);

        return *it;
    }
};