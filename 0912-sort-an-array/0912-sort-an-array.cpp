class Solution {
public:

    vector<int> temp;

    void merge(vector<int>& nums, int l, int mid, int h) {

        int i = l;
        int j = mid + 1;
        int k = l;

        while (i <= mid && j <= h) {

            if (nums[i] <= nums[j])
                temp[k++] = nums[i++];
            else
                temp[k++] = nums[j++];
        }

        while (i <= mid)
            temp[k++] = nums[i++];

        while (j <= h)
            temp[k++] = nums[j++];

        for (int i = l; i <= h; i++)
            nums[i] = temp[i];
    }

    void mergeSort(vector<int>& nums, int l, int h) {

        if (l >= h)
            return;

        int mid = l + (h - l) / 2;

        mergeSort(nums, l, mid);
        mergeSort(nums, mid + 1, h);

        merge(nums, l, mid, h);
    }

    vector<int> sortArray(vector<int>& nums) {

        temp.resize(nums.size());

        mergeSort(nums, 0, nums.size() - 1);

        return nums;
    }
};