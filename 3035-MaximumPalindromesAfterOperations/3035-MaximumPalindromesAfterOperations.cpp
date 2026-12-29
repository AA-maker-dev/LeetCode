// Last updated: 12/29/2026, 9:04:25 PM
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Greedy: use global character counts to form palindromes for the shortest words first.
    int maxPalindromesAfterOperations(vector<string>& words) {
        vector<int> freq(26, 0);
        vector<int> lens;
        lens.reserve(words.size());

        for (const string& w : words) {
            for (char c : w) freq[c - 'a']++;
            lens.push_back((int)w.size());
        }

        sort(lens.begin(), lens.end());

        long long pairs = 0;   // total number of character pairs available globally
        long long singles = 0; // total leftover single characters
        for (int f : freq) {
            pairs += f / 2;
            singles += f % 2;
        }

        int res = 0;
        for (int L : lens) {
            int needPairs = L / 2;
            if (pairs < needPairs) break; // not enough pairs to form the two-halves
            pairs -= needPairs;

            if (L % 2 == 1) {
                if (singles > 0) {
                    singles--; // use an existing single as center
                } else if (pairs > 0) {
                    // break one pair -> yields two singles; use one as center, keep one
                    pairs--;
                    singles++; // net +1 single remains after consuming the center
                } else {
                    break; // cannot supply center
                }
            }

            res++;
        }

        return res;
    }
};