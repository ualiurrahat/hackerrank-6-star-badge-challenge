/**
 * Problem   : Compare the Triplets
 * Link      : https://www.hackerrank.com/challenges/compare-the-triplets/problem
 * Category  : Warm-up
 * Difficulty: Easy
 *
 * Problem Statement:
 * ------------------
 * Alice and Bob each created one problem for HackerRank. A reviewer rates
 * the two challenges, awarding points on a scale from 1 to 100 for three
 * categories: comparison, computer science fundamentals, and best
 * practices. Given two triplets a (Alice's scores) and b (Bob's scores),
 * compare a[i] with b[i]. Whoever has the higher score earns 1 point;
 * if the scores are equal, neither earns a point. Return the final
 * scores as [aliceScore, bobScore].
 *
 * Sample Input : a = [5, 6, 7], b = [3, 6, 10]
 * Sample Output: [1, 1]
 *
 * Approach Summary:
 * -----------------
 * A single linear pass comparing corresponding elements of both triplets.
 * Since the triplet size is fixed at 3 and every element must be checked
 * once, this is already optimal — no brute/better/optimal split needed.
 *
 * Edge Cases Considered:
 * -----------------------
 * - All scores equal (no points awarded to either side)
 * - One side wins every category (e.g. [5, 0, 0] outscoring in all 3)
 * - Mixed wins/ties across the three categories
 */

#include <iostream>
#include <vector>

using namespace std;

// ---------------------- Solution ----------------------

/**
 * @brief Compares two triplets category by category and tallies points.
 *
 * Logic:
 * Iterates through the fixed-size (3) triplets a and b. For each index,
 * increments scores[0] (Alice) if a[i] > b[i], increments scores[1] (Bob)
 * if a[i] < b[i], and awards nothing on a tie.
 *
 * @param a Alice's triplet of scores.
 * @param b Bob's triplet of scores.
 * @return A vector {aliceScore, bobScore}.
 *
 * Time Complexity : O(1) — always exactly 3 comparisons.
 * Space Complexity: O(1) — fixed-size result vector.
 */
vector<int> compareTriplets(vector<int> a, vector<int> b)
{
    vector<int> scores(2, 0);
    int n = 3;

    for (int i = 0; i < n; i++)
    {
        if (a[i] > b[i])
        {
            scores[0]++;
        }
        else if (a[i] < b[i])
        {
            scores[1]++;
        }
        else
        {
            continue;
        }
    }
    return scores;
}

// ---------------------- Driver Code ----------------------

int main()
{
    // Test Case 1
    // Input:    a = [5, 6, 7], b = [3, 6, 10]
    // Expected: [1, 1]
    vector<int> a1 = {5, 6, 7};
    vector<int> b1 = {3, 6, 10};
    vector<int> result1 = compareTriplets(a1, b1);
    cout << result1[0] << " " << result1[1] << endl;

    // Test Case 2 (edge case: all ties)
    // Input:    a = [4, 4, 4], b = [4, 4, 4]
    // Expected: [0, 0]
    vector<int> a2 = {4, 4, 4};
    vector<int> b2 = {4, 4, 4};
    vector<int> result2 = compareTriplets(a2, b2);
    cout << result2[0] << " " << result2[1] << endl;

    return 0;
}