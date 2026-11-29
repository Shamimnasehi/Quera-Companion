/*
 * Quera - "Companion" (همدم)
 *
 * Problem: given n scores a_1..a_n, find the length of the longest contiguous
 * non-decreasing segment (subarray). The problem requires a DP solution.
 *
 * Idea: dynamic programming.
 *   longestEndingAt[i] = length of the longest non-decreasing segment that
 *   ends exactly at index i.
 *     - if a[i] >= a[i - 1], the segment ending at i - 1 extends by one:
 *         longestEndingAt[i] = longestEndingAt[i - 1] + 1
 *     - otherwise a new segment starts at i: longestEndingAt[i] = 1
 *   The answer is the maximum over all i. Equal neighbours (>=) are allowed
 *   because the segment only has to be non-decreasing.
 *
 * Complexity: O(n) time, O(n) memory. Values are <= 1e9, so int is enough.
 */

#include <algorithm>
#include <cstdio>
#include <vector>

using namespace std;

vector<int> readScores() {
    int n;
    scanf("%d", &n);
    vector<int> scores(n);
    for (int& score : scores) scanf("%d", &score);
    return scores;
}

int longestNonDecreasingSegment(const vector<int>& scores) {
    int n = scores.size();
    vector<int> longestEndingAt(n, 1);
    int best = 1;  // n >= 1, so a single element is always a valid segment
    for (int i = 1; i < n; i++) {
        if (scores[i] >= scores[i - 1]) longestEndingAt[i] = longestEndingAt[i - 1] + 1;
        best = max(best, longestEndingAt[i]);
    }
    return best;
}

int main() {
    vector<int> scores = readScores();
    printf("%d\n", longestNonDecreasingSegment(scores));
    return 0;
}
