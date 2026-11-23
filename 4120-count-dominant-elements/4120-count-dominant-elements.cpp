class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int count=0;
        if(nums.empty()){
            return 0;
        }
        if(nums.size()==1){
            return 1;
        }

        for(int i =0; i<nums.size();i++){
            int a , b ;
            if(i==0){
                if(nums[i+1]<=nums[i]){
                    count++;
                }
            }
            if (i==nums.size()-1){
                if(nums[i-1]<=nums[i]){
                    count++;
                }
            }
            if(i>0&&i<nums.size()-1){
                a=nums[i-1];
                b=nums[i+1];
                if((float)(a+b)/2<=(float)nums[i]){
                    count++;
                }
            }
        }
        return count;
    }
};