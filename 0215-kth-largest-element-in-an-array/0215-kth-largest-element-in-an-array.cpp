class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
       sort(nums.begin(),nums.end());
        if(k>0){
            reverse(nums.begin(),nums.end());
            return nums[k-1];
        }

        return 0;
       }
};