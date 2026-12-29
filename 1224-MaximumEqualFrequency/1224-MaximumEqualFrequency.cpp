// Last updated: 12/29/2026, 9:05:26 PM
class Solution {
public:
    int maxEqualFreq(vector<int>& nums) {
        unordered_map<int, int> count, freq;
        int res = 0, maxFreq = 0;

        for (int i = 0; i < nums.size(); ++i) {
            if (count[nums[i]] > 0) {
                freq[count[nums[i]]]--;
            }
            count[nums[i]]++;
            freq[count[nums[i]]]++;
            maxFreq = max(maxFreq, count[nums[i]]);

            bool condition1 = (maxFreq == 1);
            bool condition2 = (freq[maxFreq] * maxFreq + freq[maxFreq - 1] * (maxFreq - 1) == i + 1 && freq[maxFreq] == 1);
            bool condition3 = (freq[maxFreq] * maxFreq + 1 == i + 1 && freq[1] == 1);

            if (condition1 || condition2 || condition3) {
                res = i + 1;
            }
        }

        return res;
        
    }
};