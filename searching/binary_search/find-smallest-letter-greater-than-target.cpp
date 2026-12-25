#include <iostream>
#include <vector>
using namespace std;
/**
 * Problem: 744. Find Smallest Letter Greater Than Target
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/find-smallest-letter-greater-than-target/
 *
 * Algorithm: Binary Search
 *
 * Approach:
 * - Search for the smallest letter strictly greater than target.
 * - If the middle letter is greater than target, store it
 *   as a possible answer and search the left half.
 * - Otherwise, search the right half.
 * - If no greater letter exists, return the first letter.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int result = 0;
        int left = 0;
        int right = letters.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (letters[mid] > target) {
                result = mid;
                right = mid - 1;
            }
            else {
                left = mid + 1;
            }
        }

        return letters[result];
    }
};