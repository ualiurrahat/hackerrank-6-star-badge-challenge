/**
 * Problem   : Solve Me First
 * Link      : https://www.hackerrank.com/challenges/solve-me-first/problem
 * Category  : Warm-up
 * Difficulty: Easy
 *
 * Problem Statement:
 * ------------------
 * Complete the function solveMeFirst() that takes two integers, a and b,
 * as parameters and returns the sum of the two integers.
 *
 * Sample Input : a = 2, b = 3
 * Sample Output: 5
 *
 * Approach Summary:
 * -----------------
 * A direct arithmetic problem — simply return the sum of the two inputs.
 * There is no brute/better/optimal distinction here since the operation
 * is already O(1); a single straightforward function is presented.
 *
 * Edge Cases Considered:
 * -----------------------
 * - Negative integers (e.g. a = -5, b = 3)
 * - Both values zero (a = 0, b = 0)
 * - Values near the edge of the int range (overflow not expected per
 *   HackerRank's stated constraints, but worth noting for real-world use)
 */

#include <iostream>

using namespace std;

// ---------------------- Solution ----------------------

/**
 * @brief Computes the sum of two integers.
 *
 * Logic:
 * Directly adds the two input values and returns the result — no
 * intermediate steps are needed for this operation.
 *
 * @param a The first value.
 * @param b The second value.
 * @return The sum of a and b.
 *
 * Time Complexity : O(1) — a single arithmetic operation.
 * Space Complexity: O(1) — no extra memory used beyond the inputs.
 */
int solveMeFirst(int a, int b)
{
    return a + b;
}

// ---------------------- Driver Code ----------------------

int main()
{
    // Test Case 1
    // Input:    a = 2, b = 3
    // Expected: 5
    cout << solveMeFirst(2, 3) << endl;

    // Test Case 2 (edge case: negative + positive)
    // Input:    a = -5, b = 3
    // Expected: -2
    cout << solveMeFirst(-5, 3) << endl;

    // Test Case 3 (edge case: both zero)
    // Input:    a = 0, b = 0
    // Expected: 0
    cout << solveMeFirst(0, 0) << endl;

    return 0;
}
