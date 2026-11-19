class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> res;

        for (int i = 0; i < nums1.size(); i++) {
            int ans = -1;

            for (int j = 0; j < nums2.size(); j++) {
                if (nums2[j] == nums1[i]) {

                    auto it = find_if(nums2.begin() + j + 1, nums2.end(),
                                      [&](int x) { return x > nums1[i]; });

                    if (it != nums2.end()) {
                        ans = *it;
                    }

                    break;
                }
            }

            res.push_back(ans);
        }

        return res;
    }
};