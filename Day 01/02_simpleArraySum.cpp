/**
 * Problem   : Simple Array Sum
 * Link      : https://www.hackerrank.com/challenges/simple-array-sum/problem
 * Category  : Warm-up
 * Difficulty: Easy
 *
 * Problem Statement:
 * ------------------
 * Given an array of integers, find the sum of its elements.
 *
 * Input Format:
 * The first line contains an integer n, denoting the size of the array.
 * The second line contains n space-separated integers representing the
 * array's elements.
 *
 * Sample Input : n = 6, ar = [1, 2, 3, 4, 10, 11]
 * Sample Output: 31
 *
 * Approach Summary:
 * -----------------
 * A single linear pass through the array, accumulating a running total.
 * This is already the optimal approach for summing elements — there is
 * no meaningful brute/better/optimal split since any correct method
 * must touch every element at least once (O(n) is the theoretical lower
 * bound), so a single function is presented.
 *
 * Edge Cases Considered:
 * -----------------------
 * - Empty array (n = 0) — sum should be 0
 * - Array with a single element
 * - Array containing negative numbers
 * - Large array size (performance stays linear, no nested loops)
 */

#include <iostream>
#include <vector>

using namespace std;

// ---------------------- Solution ----------------------

/**
 * @brief Computes the sum of all elements in an integer array.
 *
 * Logic:
 * Iterates through the array once, adding each element to a running
 * total (sum), then returns that total once the loop completes.
 *
 * @param ar A vector of integers representing the array.
 * @return The sum of all elements in ar.
 *
 * Time Complexity : O(n) — one pass over all n elements.
 * Space Complexity: O(1) — only a single accumulator variable is used
 *                    beyond the input array.
 */
int simpleArraySum(vector<int> ar)
{
    int n = ar.size();
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += ar[i];
    }
    return sum;
}

// ---------------------- Driver Code ----------------------

int main()
{
    // Test Case 1
    // Input:    ar = [1, 2, 3, 4, 10, 11]
    // Expected: 31
    vector<int> ar1 = {1, 2, 3, 4, 10, 11};
    cout << simpleArraySum(ar1) << endl;

    // Test Case 2 (edge case: empty array)
    // Input:    ar = []
    // Expected: 0
    vector<int> ar2 = {};
    cout << simpleArraySum(ar2) << endl;

    // Test Case 3 (edge case: negative numbers)
    // Input:    ar = [-3, 5, -2, 8]
    // Expected: 8
    vector<int> ar3 = {-3, 5, -2, 8};
    cout << simpleArraySum(ar3) << endl;

    return 0;
}
