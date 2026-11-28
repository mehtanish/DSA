class Solution {
public:

set<vector<int>> s;
void solve(vector<int> &arr,int idx,int tar, vector<vector<int>> &ans, vector<int> combine){
    if(idx==arr.size()||tar<0){
        return;
    }

    if(tar==0){
        if(s.find(combine)==s.end()){
            ans.push_back(combine);
            s.insert(combine);
        }
        
        return;
    }
   
    combine.push_back(arr[idx]);
    solve(arr,idx+1,tar-arr[idx],ans,combine);
    solve(arr,idx,tar-arr[idx],ans,combine);
    combine.pop_back();
    solve(arr,idx+1,tar,ans,combine);
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
         vector<vector<int>> ans;
         vector<int> combine;

         solve(candidates,0,target,ans,combine);
         return ans;
    }
};