class Solution {
public:
    int singleNumber(vector<int>& nums) {
        map<int,int> mp;
        for(int c:nums){
            mp[c]++;
        }
        
        int sing;
        for(auto c : mp){
            if(c.second ==1){
                sing=c.first;
            }
        }
        return sing;
    }
};