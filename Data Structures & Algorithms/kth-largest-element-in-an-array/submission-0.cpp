class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        int target = n - k;

        int left = 0;
        int right = n - 1;

        while (left <= right) {
            int pivot = nums[left + (right - left) / 2];

            int i = left;
            int j = right;

            while (i <= j) {
                while (nums[i] < pivot) i++;
                while (nums[j] > pivot) j--;

                if (i <= j) {
                    swap(nums[i], nums[j]);
                    i++;
                    j--;
                }
            }

            if (target <= j) {
                right = j;
            }
            else if (target >= i) {
                left = i;
            }
            else {
                return nums[target];
            }
        }

        return nums[target];
    }
};