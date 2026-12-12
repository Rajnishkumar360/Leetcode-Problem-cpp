class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
     mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
    void mergeSort(vector<int>& nums, int st, int end) {
        if (st >= end) return;
        int mid = st + (end - st) / 2;
        mergeSort(nums, st, mid);
        mergeSort(nums, mid + 1, end);
        merge(nums, st, mid, end);
    }
    void merge(vector<int>& nums, int st, int mid, int end) {
        vector<int> temp(end - st + 1);
        int i = st, j = mid + 1, k = 0;
        while (i <= mid && j <= end) {
            if (nums[i] < nums[j])
                temp[k++] = nums[i++];
            else
                temp[k++] = nums[j++];
        }
       while (i <= mid) temp[k++] = nums[i++];
       while (j <= end) temp[k++] = nums[j++];
       for (int i = 0; i < temp.size(); ++i)
            nums[st + i] = temp[i];
    }
};