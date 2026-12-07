class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = nums[0];
        int curr = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            curr = max(nums[i], nums[i] + curr);

            ans = max(ans, curr);
        }

        return ans;
    }
};
