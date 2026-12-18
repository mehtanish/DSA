class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
       string strres1 = str1+str2;
        string strres2= str2+str1;
          int n ;
          string res="";
        if(strres1==strres2){
             n = gcd(str1.length(),str2.length());
        }
        else{
            return"";
        }

        for(int i =0 ; i <n ; i ++){
            res+=str1[i];
        }
        return res;
    }
};