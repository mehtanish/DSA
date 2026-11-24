class Solution {
public:
    int maxLength(vector<int>& nums) {
        int res = 2;
        long long prodVal = 1;
        int n = nums.size();
        int start = 0;

        for (int end = 0; end < n; end++) {
            while (std::gcd(prodVal, (long long)nums[end]) > 1) {
                prodVal /= nums[start];
                start++;
            }
            prodVal *= nums[end];
            res = max(res, end - start + 1);
        }
        return res;
    }
};