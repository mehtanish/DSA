class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        vector<int> v1;
        for(int ch : bulbs){
            mp[ch]++;
        }
        
        for(auto it : mp){
           if(it.second%2==0){
             continue;
           }
           else{
            v1.push_back(it.first);
           }
        }
        return v1;
    }
};