/**
 * Problem: 1011. Capacity To Ship Packages Within D Days
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/
 *
 * Algorithm: Binary Search on Answer
 *
 * Approach:
 * - Find the maximum package weight for the minimum capacity.
 * - Calculate the total weight for the maximum capacity.
 * - Binary search for the minimum valid shipping capacity.
 * - Simulate shipping packages in their given order.
 * - If more days are required, increase the capacity.
 * - Otherwise, try a smaller capacity.
 *
 * Time Complexity: O(n log S)
 * Space Complexity: O(1)
 *
 * n = Number of packages
 * S = Sum of all package weights
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Find the maximum package weight.
    int maximum(vector<int>& weights) {
        int max_val = 0;

        for (int i = 0; i < weights.size(); i++) {
            max_val = max(max_val, weights[i]);
        }

        return max_val;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int left = maximum(weights);
        int right = 0;

        // Calculate the total weight.
        for (int i = 0; i < weights.size(); i++) {
            right += weights[i];
        }

        while (left <= right) {
            int mid = left + (right - left) / 2;

            int sum = 0;
            int day = 1;

            // Simulate shipping packages with the current capacity.
            for (int i = 0; i < weights.size(); i++) {
                if (sum + weights[i] > mid) {
                    day++;
                    sum = weights[i];
                }
                else {
                    sum += weights[i];
                }
            }

            if (day > days) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return left;
    }
};