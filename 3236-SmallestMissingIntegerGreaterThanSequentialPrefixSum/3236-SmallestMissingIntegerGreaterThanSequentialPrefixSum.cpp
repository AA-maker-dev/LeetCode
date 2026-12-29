class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int n = nums.size();
        int sum = nums[0];
        for (int i = 1; i < n && nums[i] == nums[i - 1] + 1; ++i) {
            sum += nums[i];
        }

        unordered_set<int> seen(nums.begin(), nums.end());
        int x = sum;
        while (seen.count(x)) {
            ++x;
        }
        return x;
    }
};
