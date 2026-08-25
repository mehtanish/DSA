class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int a;
        map<int,int> freq;

       for(int x :nums){
        freq[x]++;
       }
        for(auto x : freq) {
    if(x.second > nums.size() / 2) {
        a= x.first;
    }
        }
    return a;
        }
};