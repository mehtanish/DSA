class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        string res ="";
        int count = 0 ; 
        for(int i =0 ; i < words.size();i++){
            res+=words[i];
            if(res.length()>=n){
                break;
            }
        }
        if(res==s){
            return true;
        }
        return false;
    }
};