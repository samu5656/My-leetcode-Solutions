/**
 * Problem: 875. Koko Eating Bananas
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/koko-eating-bananas/
 *
 * Algorithm: Binary Search on Answer
 *
 * Approach:
 * - Find the maximum pile size to determine the search range.
 * - Binary search for the minimum possible eating speed.
 * - Calculate the total hours required for each speed.
 * - If the required hours are within the given limit,
 *   try a smaller speed.
 * - Otherwise, increase the speed.
 *
 * Time Complexity: O(n log m)
 * Space Complexity: O(1)
 *
 * n = Number of piles
 * m = Maximum pile size
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Find the maximum pile size.
    int maximum(vector<int>& piles) {
        int max_val = 0;

        for (int i = 0; i < piles.size(); i++) {
            max_val = max(max_val, piles[i]);
        }

        return max_val;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = maximum(piles);

        while (left <= right) {
            int mid = left + (right - left) / 2;

            long long sum = 0;

            // Calculate the total hours required.
            for (int i = 0; i < piles.size(); i++) {
                sum += ceil((double)piles[i] / mid);
            }

            if (sum <= h) {
                right = mid - 1;
            }
            else {
                left = mid + 1;
            }
        }

        return left;
    }
};