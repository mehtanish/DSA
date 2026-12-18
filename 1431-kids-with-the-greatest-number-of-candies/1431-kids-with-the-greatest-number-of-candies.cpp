class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        
        int n = candies.size();
        vector<bool> v1(n,false);
        for(int i =0;i<n;i++){
            int ex= candies[i]+extraCandies;
           auto maxi = max_element(candies.begin(), candies.end());
            if(ex>=*maxi){
               v1[i]=true;
            }
            
        }
        return v1;
    }
};