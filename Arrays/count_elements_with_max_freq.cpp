#include <iostream>
#include <vector>
using namespace std;

/**
 * Problem: 3005. Count Elements With Maximum Frequency
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/count-elements-with-maximum-frequency/
 *
 * Algorithm:
 * Frequency Counting
 *
 * Approach:
 * - Create a frequency array of size 101 to store the occurrence
 *   count of each number.
 * - Traverse the input array and update the frequency of each number.
 * - Find the maximum frequency among all elements.
 * - Traverse the frequency array again and add the frequencies
 *   of all elements that have the maximum frequency.
 * - Return the total count.
 *
 * Time Complexity: O(n + 101) = O(n)
 * Space Complexity: O(101) = O(1)
 */

class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {

        int n = nums.size();

        // Store the frequency of each number
        vector<int> freq(101, 0);

        // Count occurrences of each element
        for (int num : nums) {
            freq[num]++;
        }

        int max_freq = 0;
        int count = 0;

        // Find the maximum frequency
        for (int i = 0; i < freq.size(); i++) {
            if (freq[i] > max_freq) {
                max_freq = freq[i];
            }
        }

        // Add the frequencies of all elements having maximum frequency
        for (int i = 0; i < freq.size(); i++) {
            if (freq[i] == max_freq) {
                count += freq[i];
            }
        }

        return count;
    }
};