class Solution {
public:
    string reverseVowels(string s) {
        int n = s.length();
        int i =0 ; 
        int j = n-1;
        string vowel = "aeiouAEIOU";

        while(i<j){
           if(vowel.find(s[i])!=string::npos){
               if(vowel.find(s[j])!=string::npos){
                swap(s[i],s[j]);
                i++;
                j--;
               }
               else{
                j--;
               }
           }
           else{
            i++;
           }
        }
        return s;
    }
};