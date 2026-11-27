/*
Daily Question Series - Question No. 28

Question: Climbing Stairs (LeetCode 70)

You are climbing a staircase. It takes n steps to reach
the top. Each time you can either climb 1 or 2 steps.

In how many distinct ways can you climb to the top?

Example 1:
Input: n = 2
Output: 2
Explanation:
1 + 1
2

Example 2:
Input: n = 3
Output: 3
Explanation:
1 + 1 + 1
1 + 2
2 + 1

Approach: Dynamic Programming

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <stdio.h>

int climbStairs(int n) {

    if (n <= 2)
        return n;

    int first = 1;
    int second = 2;
    int current;

    for (int i = 3; i <= n; i++) {
        current = first + second;
        first = second;
        second = current;
    }

    return second;
}

int main() {

    int n;

    printf("Enter number of stairs: ");
    scanf("%d", &n);

    if (n <= 0 || n > 45) {
        printf("Enter a value between 1 and 45\n");
        return 0;
    }

    printf("Number of distinct ways = %d\n", climbStairs(n));

    return 0;
}
