class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> b;
        int n=0;
        for(int i=0;i<=nums.size()-1;i++){
              n+=nums[i];
            b.push_back(n);
        }
        return b;
    }
};