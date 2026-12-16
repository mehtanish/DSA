class Solution {
public:
    int longestSubarray(vector<int>& nums) {
       int n = nums.size();
       if(n==1){
        return 1;
       }
        vector<int> prefix(n,1);
        for(int i =1 ; i < n ; i++){
            if(nums[i]>=nums[i-1]){
                prefix[i]=prefix[i-1]+1;
            }
        }

        vector<int> suffix(n,1);
        for(int i =n-2 ; i >=0 ; i--){
            if(nums[i]<=nums[i+1]){
                suffix[i]=suffix[i+1]+1;
            }
        }

        int ans =0 ; 
        for(int i=0; i <n; i ++){
            if(i>0&&i<n-1&&nums[i-1]<=nums[i+1]){
                int curr= prefix[i-1]+suffix[i+1]+1;
                ans=max(curr,ans);
            }

            if(i>0){
                ans= max(ans,prefix[i-1]+1);
            }
            if(i<n-1){
                ans= max(ans,suffix[i+1]+1);
            }
        }
        return ans;
    }
};