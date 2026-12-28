/**
 * Problem: 1482. Minimum Number of Days to Make m Bouquets
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/
 *
 * Algorithm: Binary Search on Answer + Greedy
 *
 * Approach:
 * - Check whether enough flowers are available to make all bouquets.
 * - Find the minimum and maximum blooming days.
 * - Binary search for the minimum possible day.
 * - Use possible() to count bouquets made from consecutive bloomed flowers.
 * - If enough bouquets can be made, search for an earlier day.
 * - Otherwise, search for a later day.
 *
 * Time Complexity: O(n * log(maxDay - minDay + 1))
 * Space Complexity: O(1)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Check whether m bouquets can be made on the given day.
    bool possible(vector<int>& bloomDay, int m, int k, int day) {
        int count = 0;
        int no_of_b = 0;

        int n = bloomDay.size();

        for (int i = 0; i < n; i++) {
            if (bloomDay[i] <= day) {
                count++;
            }
            else {
                no_of_b += count / k;
                count = 0;
            }
        }

        // Count bouquets from the remaining consecutive flowers.
        no_of_b += count / k;

        return no_of_b >= m;
    }

    // Find the minimum blooming day.
    int minimum(vector<int>& bloomDay) {
        int minimum = bloomDay[0];

        for (int i = 0; i < bloomDay.size(); i++) {
            minimum = min(minimum, bloomDay[i]);
        }

        return minimum;
    }

    // Find the maximum blooming day.
    int maximum(vector<int>& bloomDay) {
        int maximum = bloomDay[0];

        for (int i = 0; i < bloomDay.size(); i++) {
            maximum = max(maximum, bloomDay[i]);
        }

        return maximum;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        // Check whether enough flowers are available.
        if (bloomDay.size() < (long long)m * k) {
            return -1;
        }

        int left = minimum(bloomDay);
        int right = maximum(bloomDay);

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (possible(bloomDay, m, k, mid)) {
                right = mid - 1;
            }
            else {
                left = mid + 1;
            }
        }

        return left;
    }
};