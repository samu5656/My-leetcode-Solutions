/**
 * Problem: 34. Find First and Last Position of Element in Sorted Array
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/
 *
 * Algorithm: Binary Search (Lower Bound and Upper Bound)
 *
 * Approach:
 * - Find the first occurrence using lowerbound().
 * - If the target does not exist, return {-1, -1}.
 * - Find the position after the last occurrence using upperbound().
 * - Subtract 1 to get the last occurrence.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = lowerbound(nums, target);

        if (first == nums.size() || nums[first] != target) {
            return {-1, -1};
        }

        int second = upperbound(nums, target) - 1;

        return {first, second};
    }

    int lowerbound(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size();

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] < target) {
                left = mid + 1;
            }
            else {
                right = mid;
            }
        }

        return left;
    }

    int upperbound(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size();

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] <= target) {
                left = mid + 1;
            }
            else {
                right = mid;
            }
        }

        return left;
    }
};