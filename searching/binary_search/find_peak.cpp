/**
 * Problem: 162. Find Peak Element
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/find-peak-element/
 *
 * Algorithm: Binary Search
 *
 * Approach:
 * - Compare the middle element with its next element.
 * - If the next element is greater, search the right half.
 * - Otherwise, search the left half, including mid.
 * - When both pointers meet, the peak index is found.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int l = 0;
        int h = nums.size() - 1;

        while (l < h) {
            int mid = l + (h - l) / 2;

            if (nums[mid] < nums[mid + 1]) {
                l = mid + 1;
            }
            else {
                h = mid;
            }
        }

        return l;
    }
};