/**
 * Problem: 1095. Find in Mountain Array
 * Difficulty: Hard
 * Link: https://leetcode.com/problems/find-in-mountain-array/
 *
 * Algorithm: Binary Search + Hash Map (Caching)
 *
 * Approach:
 * - Cache MountainArray API calls to avoid repeated requests.
 * - Find the peak index using binary search.
 * - Search the increasing half using normal binary search.
 * - If not found, search the decreasing half using reverse binary search.
 * - Return -1 if the target does not exist.
 *
 * Time Complexity: O(log n)
 * Space Complexity: O(log n)
 */
 class MountainArray {
    public:
      int get(int index);
      int length();
  };
  
#include <bits/stdc++.h>
using namespace std;

/**
 * MountainArray API is provided by LeetCode.
 * Do not implement this interface.
 */

class Solution {
public:
    unordered_map<int, int> cache;

    // Retrieve a value while avoiding repeated API calls.
    int getVal(int index, MountainArray &mountainArr) {
        if (cache.find(index) != cache.end()) {
            return cache[index];
        }

        int value = mountainArr.get(index);
        cache[index] = value;

        return value;
    }

    int findInMountainArray(int target, MountainArray &mountainArr) {
        int n = mountainArr.length();

        cache.clear();

        // Step 1: Find the peak index.
        int l = 0;
        int r = n - 1;

        while (l < r) {
            int mid = l + (r - l) / 2;

            if (getVal(mid, mountainArr) < getVal(mid + 1, mountainArr)) {
                l = mid + 1;
            }
            else {
                r = mid;
            }
        }

        int peak = l;

        // Step 2: Search the increasing half.
        int left = 0;
        int right = peak;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            int value = getVal(mid, mountainArr);

            if (value == target) {
                return mid;
            }
            else if (value < target) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        // Step 3: Search the decreasing half.
        left = peak;
        right = n - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            int value = getVal(mid, mountainArr);

            if (value == target) {
                return mid;
            }
            else if (value > target) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return -1;
    }
};