// Last updated: 12/29/2026, 9:04:29 PM
class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int left = 0, maxLen = 0;
        for (int right = 0; right < nums.size(); ++right) {
            ++freq[nums[right]];
            while (freq[nums[right]] > k) {
                --freq[nums[left]];
                ++left;
            }
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};
