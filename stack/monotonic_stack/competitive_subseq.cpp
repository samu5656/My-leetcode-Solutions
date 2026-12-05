#include <iostream>
#include <vector>
using namespace std;

/**
 * Problem: 1673. Find the Most Competitive Subsequence
 * Difficulty: Medium
 * Link: https://leetcode.com/problems/find-the-most-competitive-subsequence/
 *
 * Algorithm:
 * Greedy + Monotonic Stack
 *
 * Approach:
 * - Use a vector as a stack to construct the lexicographically smallest
 *   subsequence of length k.
 * - Traverse the input array from left to right.
 * - While the stack is not empty and the current element is smaller
 *   than the stack's top, remove the top element if enough elements
 *   remain to complete a subsequence of length k.
 * - The condition:
 *      (n - i) - (k - st.size()) > 0
 *   ensures that removing the current stack element still leaves
 *   enough elements to build a subsequence of length k.
 * - If the stack contains fewer than k elements, push the current
 *   element into it.
 * - Return the resulting subsequence.
 *
 * Time Complexity: O(n)
 * Space Complexity: O(k)
 */

class Solution {
public:
    vector<int> mostCompetitive(vector<int>& nums, int k) {

        int n = nums.size();

        // Vector used as a monotonic stack
        vector<int> st;

        // Traverse the input array
        for (int i = 0; i < n; i++) {

            // Remove larger elements when a smaller element is available
            // while ensuring enough elements remain to complete length k
            while (!st.empty() &&
                   st.back() > nums[i] &&
                   ((n - i) - (k - st.size())) > 0) {

                st.pop_back();
            }

            // Push the current element only if the stack size is less than k
            if ((int)st.size() < k) {
                st.push_back(nums[i]);
            }
        }

        return st;
    }
};