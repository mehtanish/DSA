class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxele= INT_MIN;
        int secondmax= INT_MIN;

        for(int i =0; i <nums.size();i++){
            if(abs(nums[i])>maxele){
                secondmax=maxele;
                maxele=abs(nums[i]);
            }
            else if(abs(nums[i])>secondmax){
                secondmax=abs(nums[i]);
            }
        }
        return 1LL * maxele * secondmax * 1e5;
    }
};