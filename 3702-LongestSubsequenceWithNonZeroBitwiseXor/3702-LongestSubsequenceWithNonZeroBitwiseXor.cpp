// Last updated: 12/29/2026, 9:04:01 PM
class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int n = nums.size();
        int total_xor = 0;
        bool has_non_zero = false;
        for (int x : nums) {
            total_xor ^= x;
            if (x != 0) has_non_zero = true;
        }
        if (total_xor != 0) return n;
        if (has_non_zero) return n - 1;
        return 0;
    }
};
