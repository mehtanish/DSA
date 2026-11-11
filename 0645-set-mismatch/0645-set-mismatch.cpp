
class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int, int> count;
        for (int x : nums) {
            count[x]++;
        }

        int duplicate = -1, missing = -1;
        int n = nums.size();

        for (int i = 1; i <= n; i++) {
            if (count[i] == 2) {
                duplicate = i;
            } else if (count[i] == 0) {
                missing = i;
            }
        }

        return {duplicate, missing};
    }
};