/**
 * Problem: 33. Search in Rotated Sorted Array
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/search-in-rotated-sorted-array/
 *
 * Algorithm: Modified Binary Search
 *
 * Approach:
 * - Check whether the middle element is the target.
 * - Identify which half of the array is sorted.
 * - Check whether the target belongs to the sorted half.
 * - Eliminate the unnecessary half and continue searching.
 * - Return -1 if the target is not found.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                return mid;
            }

            // Check if the left half is sorted.
            if (nums[left] <= nums[mid]) {
                if (nums[left] <= target && nums[mid] > target) {
                    right = mid - 1;
                }
                else {
                    left = mid + 1;
                }
            }
            // Otherwise, the right half is sorted.
            else {
                if (nums[mid] < target && nums[right] >= target) {
                    left = mid + 1;
                }
                else {
                    right = mid - 1;
                }
            }
        }

        return -1;
    }
};