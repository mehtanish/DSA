class Solution {
public:
    int findGCD(vector<int>& nums) {
        auto mini = min_element(nums.begin(),nums.end());
        auto maxi= max_element(nums.begin(),nums.end());

        int n = gcd(*maxi,*mini);
        return n ;
    }
};