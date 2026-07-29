class Solution {
public:
    int missingNumber(vector<int>& a) {
        int n=a.size();
        sort(a.begin(),a.end());
        int sum =0;
        for(int i=0;i<n;i++){
            sum+=a[i];
        }
        
        int s=n*(n+1)/2;
        
        return s-sum;
    }
};