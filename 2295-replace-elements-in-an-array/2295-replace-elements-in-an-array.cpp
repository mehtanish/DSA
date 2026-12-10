class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {

            int oldval = operations[i][0];
            int newval = operations[i][1];

            int index = mp[oldval];

            nums[index] = newval;

            mp.erase(oldval);
            mp[newval] = index;
        }

        return nums;
    }
};