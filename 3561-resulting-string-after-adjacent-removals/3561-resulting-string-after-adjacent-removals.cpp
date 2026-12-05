class Solution {
public:
    string resultingString(string s) {
        string temp = "";
        stack<char> store;
        if(s!=""){
            store.push((char)s[0]);
        }

        for(int i =1; i<s.length();i++){
            char ch= s[i];
            if (!store.empty() && (abs(ch - store.top()) == 1 || abs(ch - store.top()) == 25)) {
                store.pop();
            }
            else{
                store.push(ch);
            }
        }
        while(!store.empty()){
            temp+=store.top();
            store.pop();
        }

         reverse(temp.begin(), temp.end());
         return temp;
    }
};