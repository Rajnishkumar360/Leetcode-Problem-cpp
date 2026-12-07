class Solution {
public:
    bool circularArrayLoop(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; ++i) {
            if (!nums[i]) continue;
            int slow = i;
            int fast = getNextIndex(nums, i);
            while (nums[slow] * nums[fast] > 0 && 
                   nums[slow] * nums[getNextIndex(nums, fast)] > 0) {
                if (slow == fast) {
                    if (slow != getNextIndex(nums, slow)) {
                        return true;
                    }
                    break;
                }
                slow = getNextIndex(nums, slow);
                fast = getNextIndex(nums, getNextIndex(nums, fast));
            }
            int currentIndex = i;
            while (nums[currentIndex] * nums[getNextIndex(nums, currentIndex)] > 0) {
                nums[currentIndex] = 0;
                currentIndex = getNextIndex(nums, currentIndex);
            }
        }
        return false;
    }
private:
    int getNextIndex(vector<int>& nums, int currentIndex) {
        int n = nums.size();
        return (currentIndex + nums[currentIndex] % n + n) % n;
    }
};