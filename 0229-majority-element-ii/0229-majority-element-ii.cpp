class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        
        vector<int> b;
        map<int,int>freq;
        for(int x: nums){
            freq[x]++;
        }
        for(auto x:freq){
            if(x.second>nums.size()/3){
                b.push_back(x.first);
            }
        }
        return b;
    }
};