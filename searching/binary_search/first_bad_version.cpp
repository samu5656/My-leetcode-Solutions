/**
 * Problem: 278. First Bad Version
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/first-bad-version/
 *
 * Algorithm:
 * Binary Search
 *
 * Approach:
 * - Initialize the search range from version 1 to n.
 * - Calculate the middle version using:
 *      mid = l + (h - l) / 2
 * - Check whether the middle version is bad and whether it is
 *   the first bad version.
 * - If mid is bad and either:
 *      - mid == 1, or
 *      - mid - 1 is not bad,
 *   return mid.
 * - If mid is not bad, search the right half.
 * - If mid is bad but not the first bad version, search the left half.
 * - Return -1 if no bad version is found.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 *
 * Note:
 * - isBadVersion() is provided by LeetCode.
 * - The API is called multiple times in this implementation.
 */

 // The API isBadVersion is defined for you.
 // bool isBadVersion(int version);

class Solution {
public:

    bool isBadVersion(int n){
        //returns good/bad
    }
    int firstBadVersion(int n) {

        // Initialize the search boundaries
        int l = 1;
        int h = n;

        // Search until the range becomes empty
        while (l <= h) {

            // Calculate the middle version safely
            int mid = l + (h - l) / 2;

            // Check whether mid is the first bad version
            if (isBadVersion(mid) && (mid == 1 || !isBadVersion(mid - 1))) {
                return mid;
            }

            // If mid is good, search the right half
            if (!isBadVersion(mid)) {
                l = mid + 1;
            }

            // If mid is bad but not the first bad version,
            // search the left half
            else if (isBadVersion(mid)) {
                h = mid - 1;
            }
        }

        return -1;
    }
};