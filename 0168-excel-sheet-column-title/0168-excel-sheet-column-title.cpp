class Solution {
public:
    string convertToTitle(int columnnumber) {
       string ans="";
       while(columnnumber>0){
       columnnumber--;

        int remen=columnnumber%26;
        ans+=char('A'+remen);
        columnnumber/=26;
       }
       reverse(ans.begin(),ans.end());

       return ans;
       }
    
};