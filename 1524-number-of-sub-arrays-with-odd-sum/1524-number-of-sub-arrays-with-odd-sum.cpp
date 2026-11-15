class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int M = 1e9 + 7;
        int n = arr.size();
        int count =0;
        int sum =0 ;
        int odd=0;
        int even =1;  // prefix sum 0 se start hota h 

        for(int i =0; i<n ; i++){
            sum+=arr[i];
            if(sum%2!=0){  // even chal raha tha odd aa gya toh purane sare even add honge
              count=(count+even)%M;
              odd++;
            }
            else{
                count=(count+odd)%M; //odd chal raha tha even aa gya toh purane sare off odd honge 
                even++;
            }
        }
        return count;
    }
};