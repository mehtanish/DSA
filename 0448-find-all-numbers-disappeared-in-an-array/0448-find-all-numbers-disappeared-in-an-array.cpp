class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& a) {

        int n = a.size();

        vector<int> b(n + 1, 0);
        vector<int> d;

        for(int i = 0; i < n; i++) {
            b[a[i]]++;
        }

        for(int i = 1; i <= n; i++) {
            if(b[i] == 0)
                d.push_back(i);
        }

        return d;
    }
};