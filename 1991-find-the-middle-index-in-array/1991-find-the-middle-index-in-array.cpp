class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int totalsum = accumulate(nums.begin(), nums.end(),0);
        for(int i =0; i<=nums.size()-1;i++){
           int rightsum = accumulate(nums.begin() + i + 1, nums.end(), 0);
            int leftsum = totalsum-rightsum-nums[i];

            if(leftsum == rightsum ){
                return i ;
            }
        }
        return -1;
    }
};