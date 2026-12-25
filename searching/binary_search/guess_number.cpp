/**
 * Problem: 374. Guess Number Higher or Lower
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/guess-number-higher-or-lower/
 *
 * Algorithm:
 * Binary Search
 *
 * Approach:
 * - Initialize the search range from 1 to n.
 * - Calculate the middle number using:
 *      mid = l + (r - l) / 2
 * - Call the guess(mid) API to compare the middle number
 *   with the picked number.
 * - If guess(mid) returns 0, the correct number is found.
 * - If guess(mid) returns -1, the guessed number is higher
 *   than the picked number, so search the left half.
 * - If guess(mid) returns 1, the guessed number is lower
 *   than the picked number, so search the right half.
 * - Return -1 if the number is not found.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 *
 * Note:
 * - The guess() API is provided by LeetCode.
 */

// Forward declaration of guess API
int guess(int num);

class Solution {
public:
    int guessNumber(int n) {

        // Initialize the search boundaries
        int l = 1;
        int r = n;

        // Continue searching while the range is valid
        while (l <= r) {

            // Calculate the middle number safely
            int mid = l + (r - l) / 2;

            // Get the API response
            int g = guess(mid);

            // Correct number found
            if (g == 0) {
                return mid;
            }

            // Guessed number is higher than the picked number
            else if (g == -1) {
                r = mid - 1;
            }

            // Guessed number is lower than the picked number
            else if (g == 1) {
                l = mid + 1;
            }
        }

        return -1;
    }
};