/**
 * Problem: 81. Search in Rotated Sorted Array II
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/search-in-rotated-sorted-array-ii/
 *
 * Algorithm: Modified Binary Search
 *
 * Approach:
 * - Check whether the middle element is the target.
 * - If left, middle, and right elements are equal,
 *   shrink the search range from both ends.
 * - Otherwise, identify the sorted half.
 * - Check whether the target belongs to that half.
 * - Eliminate the unnecessary half and continue searching.
 *
 * Time Complexity: O(n) worst case, O(log n) average case
 * Space Complexity: O(1)
 */
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                return true;
            }

            // Handle duplicates when the sorted half is unclear.
            if (nums[mid] == nums[left] && nums[mid] == nums[right]) {
                left++;
                right--;
            }

            // Check if the left half is sorted.
            else if (nums[left] <= nums[mid]) {
                if (nums[left] <= target && target < nums[mid]) {
                    right = mid - 1;
                }
                else {
                    left = mid + 1;
                }
            }

            // Otherwise, the right half is sorted.
            else {
                if (nums[mid] < target && target <= nums[right]) {
                    left = mid + 1;
                }
                else {
                    right = mid - 1;
                }
            }
        }

        return false;
    }
};