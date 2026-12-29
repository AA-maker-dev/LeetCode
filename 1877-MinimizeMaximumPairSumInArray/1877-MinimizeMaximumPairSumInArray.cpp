// Last updated: 12/29/2026, 9:04:55 PM
class Solution {
public:
    int minPairSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int maxSum = 0;
        int n = nums.size();
        for (int i = 0; i < n / 2; ++i) {
            int pairSum = nums[i] + nums[n - 1 - i];
            maxSum = max(maxSum, pairSum);
        }
        return maxSum;
    }
};