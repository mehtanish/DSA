class Solution {
public:
    int titleToNumber(string col) {
        int result =0;
        for(char c : col){
            int offset = c-'A'+1;
            result= result*26+offset;
        }
        return result;
    }
};