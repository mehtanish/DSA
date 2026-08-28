class Solution {
public:
    vector<int> intersect(vector<int>& v1, vector<int>& v2) {
        vector<int> v;

        for(auto i = v1.begin(); i != v1.end(); i++)
        {
            auto it = find(v2.begin(), v2.end(), *i);

            if(it != v2.end())
            {
                v.push_back(*i);
                v2.erase(it);
            }
        }

        return v;
    }
};