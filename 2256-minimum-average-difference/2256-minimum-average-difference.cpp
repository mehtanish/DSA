
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalsum = accumulate(nums.begin(), nums.end(), 0LL);

        long long mini = LLONG_MAX;
        int ans = 0;

        long long leftsum = 0;

        for (int i = 0; i < n; i++) {
            leftsum += nums[i];

            long long rightsum = totalsum - leftsum;

            long long leftavg = leftsum / (i + 1);

            long long rightavg = 0;

            if (i != n - 1) {
                rightavg = rightsum / (n - i - 1);
            }

            long long diff = abs(leftavg - rightavg);

            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};
