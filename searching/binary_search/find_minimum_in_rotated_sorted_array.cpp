/**
 * Problem: 153. Find Minimum in Rotated Sorted Array
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/
 *
 * Algorithm: Binary Search
 *
 * Approach:
 * - Compare the middle element with the rightmost element.
 * - If nums[mid] > nums[right], search the right half.
 * - Otherwise, search the left half, including mid.
 * - When left and right meet, the minimum element is found.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] > nums[right]) {
                left = mid + 1;
            }
            else {
                right = mid;
            }
        }

        return nums[left];
    }
};