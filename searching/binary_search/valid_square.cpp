#include <iostream>
using namespace std;

/**
 * Problem: 367. Valid Perfect Square
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/valid-perfect-square/
 *
 * Algorithm:
 * Binary Search
 *
 * Approach:
 * - Initialize the search range from 0 to num.
 * - Calculate the middle value using:
 *      mid = low + (high - low) / 2
 * - Use long long for mid to prevent integer overflow
 *   while calculating mid * mid.
 * - If mid * mid equals num, the number is a perfect square.
 * - If mid * mid is greater than num, search the left half.
 * - If mid * mid is smaller than num, search the right half.
 * - If no value satisfies the condition, return false.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    bool isPerfectSquare(int num) {

        // Initialize the binary search boundaries
        int low = 0;
        int high = num;

        // Search while the range is valid
        while (low <= high) {

            // Calculate the middle value
            long long mid = low + (high - low) / 2;

            // Check whether mid squared equals num
            if (mid * mid == num) {
                return true;
            }

            // Search in the left half
            if (mid * mid > num) {
                high = mid - 1;
            }

            // Search in the right half
            else if (mid * mid < num) {
                low = mid + 1;
            }
        }

        // No perfect square root found
        return false;
    }
};