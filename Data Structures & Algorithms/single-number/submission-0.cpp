class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int d = 0;
        for (int num : nums) {
            d ^= num;
        }
        return d;
    }
};
