class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
                int l=0;
        int h=letters.size()-1;
        while(l<=h){
           int mid=(l+h)/2;
        
         if(target<letters[mid]){
                h=mid-1;
            }
            else  {
                l=mid+1;
            }

            
        }
return letters[l % letters.size()];
    }
};