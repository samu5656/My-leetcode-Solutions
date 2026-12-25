#include <iostream>
#include <vector>
using namespace std;

/**
 * Problem: 704. Binary Search
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/binary-search/
 *
 * Algorithm:
 * Iterative Binary Search
 *
 * Approach:
 * - Initialize two pointers: low at the beginning and high at the end.
 * - Continue searching while low <= high.
 * - Calculate the middle index using:
 *      mid = low + (high - low) / 2
 * - If nums[mid] equals the target, return mid.
 * - If nums[mid] is smaller than the target, search the right half.
 * - If nums[mid] is greater than the target, search the left half.
 * - If the target is not found, return -1.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    int search(vector<int>& nums, int target) {

        // Initialize the search boundaries
        int low = 0;
        int high = nums.size() - 1;

        // Continue until the search space becomes empty
        while (low <= high) {

            // Calculate the middle index safely
            int mid = low + (high - low) / 2;

            // Target found
            if (nums[mid] == target) {
                return mid;
            }

            // Search in the right half
            if (nums[mid] < target) {
                low = mid + 1;
            }

            // Search in the left half
            else if (nums[mid] > target) {
                high = mid - 1;
            }
        }

        // Target does not exist in the array
        return -1;
    }
};