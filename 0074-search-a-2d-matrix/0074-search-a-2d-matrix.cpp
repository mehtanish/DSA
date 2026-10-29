class Solution {
public:
    bool searchMatrix(vector<vector<int>>& v, int target) {
        if (v.empty() || v[0].empty()) return false;

        int m = v.size(), n = v[0].size();
        int low = 0, high = m * n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int x = v[mid / n][mid % n];

            if (x == target) return true;
            if (x < target) low = mid + 1;
            else high = mid - 1;
        }

        return false;
    }
};