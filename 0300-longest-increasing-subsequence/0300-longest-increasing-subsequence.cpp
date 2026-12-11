class Solution {
public:
    int solve(int n, vector<int>& arr, int curr, int prev,vector<vector<int>> &dp) {
        if (curr == n) {
            return 0;
        }
        if(dp[curr][prev+1]!=-1){
            return dp[curr][prev+1];
        }

        int take = 0;
        if (prev == -1 || arr[curr] > arr[prev]) {
            take = 1 + solve(n, arr, curr + 1, curr,dp);
        }

        int nottake = 0 + solve(n, arr, curr + 1, prev,dp);

        return dp[curr][prev+1]=max(take, nottake);
    }
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>> dp(nums.size(),vector<int>(nums.size()+1,-1));
        return solve(nums.size(), nums, 0, -1,dp);
    }
};