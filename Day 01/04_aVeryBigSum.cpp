/**
 * Problem   : A Very Big Sum
 * Link      : https://www.hackerrank.com/challenges/a-very-big-sum
 * Category  : Warm-up
 * Difficulty: Easy
 *
 * Problem Statement:
 * ------------------
 * Calculate and print the sum of the elements in an array, given that
 * some integers in the array may be large enough to overflow a
 * standard 32-bit int when summed.
 *
 * Sample Input : ar = [1000000001, 1000000002, 1000000003, 1000000004, 1000000005]
 * Sample Output: 5000000015
 *
 * Approach Summary:
 * -----------------
 * A single linear pass accumulating a running total, using `long` (64-bit
 * on most platforms/judges) instead of `int` for both the elements and
 * the accumulator to avoid overflow. This is already optimal — summing
 * n elements requires touching each one at least once.
 *
 * Edge Cases Considered:
 * -----------------------
 * - Sum exceeds the 32-bit int range (~2.1 billion) — handled via `long`
 * - Empty array — sum should be 0
 * - Array with a single very large element
 */

#include <iostream>
#include <vector>

using namespace std;

// ---------------------- Solution ----------------------

/**
 * @brief Computes the sum of array elements using a wide integer type
 *        to safely handle sums that exceed the 32-bit int range.
 *
 * Logic:
 * Iterates through the array once, adding each element (already a
 * `long`) to a `long` accumulator, then returns the total.
 *
 * @param ar A vector of longs representing the array.
 * @return The sum of all elements in ar, as a long.
 *
 * Time Complexity : O(n) — one pass over all n elements.
 * Space Complexity: O(1) — only a single accumulator variable used
 *                    beyond the input array.
 */
long aVeryBigSum(vector<long> ar)
{
    long n = ar.size();
    long sum = 0;
    for (long i = 0; i < n; i++)
    {
        sum += ar[i];
    }
    return sum;
}

// ---------------------- Driver Code ----------------------

int main()
{
    // Test Case 1
    // Input:    ar = [1000000001, 1000000002, 1000000003, 1000000004, 1000000005]
    // Expected: 5000000015
    vector<long> ar1 = {1000000001, 1000000002, 1000000003, 1000000004, 1000000005};
    cout << aVeryBigSum(ar1) << endl;

    // Test Case 2 (edge case: empty array)
    // Input:    ar = []
    // Expected: 0
    vector<long> ar2 = {};
    cout << aVeryBigSum(ar2) << endl;

    return 0;
}