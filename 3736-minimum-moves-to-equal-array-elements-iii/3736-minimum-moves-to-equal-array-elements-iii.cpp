class Solution {
public:
    int minMoves(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i = 0;
        int count = 0;
        while (i < nums.size()) {

            if (nums[i] < nums[nums.size() - 1]) {
                count=count+(nums[nums.size()-1]-nums[i]);
            }

            i++;
        }
        return count;
    }
};