class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        map<int,int> mp;
        for(int  i : nums){
            if(i%2==0){
            mp[i]++;}
            
        }
        if(mp.empty()){
            return -1;
        }
        int maxi=INT_MIN;
        for(auto c: mp ){
            maxi=max(maxi,c.second);
        }
        for(auto c: mp ){
            if(c.second<maxi){
                mp.erase(c.first);
            }
        }
        int val = mp.begin()->first;
        return val ;
    }

};