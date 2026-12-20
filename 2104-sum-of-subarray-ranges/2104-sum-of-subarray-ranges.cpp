class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long count = 0 ;
        for(int i =0; i < n; i++){
            int mini = nums[i];
            int maxi = nums[i];
            for(int j =i; j < n ; j ++){
                maxi = max(maxi,nums[j]);
                mini = min(mini,nums[j]);
                 count += (maxi-mini);
            }
           
        }
        return count;
    }
};