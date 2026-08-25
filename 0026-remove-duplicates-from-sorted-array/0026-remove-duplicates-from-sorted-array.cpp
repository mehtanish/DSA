class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
      vector<int> b;
      map<int,int> freq;
      for(int x: nums){
        freq[x]++;
      }

      for(auto x:freq){
        if(x.second>0)
        b.push_back(x.first);
      }
      
 for(int i = 0; i < b.size(); i++) {
            nums[i] = b[i];
        }

      return b.size();}
};