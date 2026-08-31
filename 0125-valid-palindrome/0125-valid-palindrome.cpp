class Solution {
public:
    bool isPalindrome(string s) {
    vector<char> s1;

    for (char c : s) {
        if (isalnum(c)) {
            s1.push_back(tolower(c));
        }
    }

    vector<char> rev = s1;
    reverse(rev.begin(), rev.end());

    return s1 == rev;
}
};