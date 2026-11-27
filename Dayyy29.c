/* Question 29 : Longest Palindromic Substring

Given a string s, find the longest contiguous substring that is a palindrome.
A palindrome reads the same forward and backward.
Approach: Expand Around Center
*/

#include <stdio.h>
#include <string.h>

int main() {

    char s[1000];

    printf("Enter string: ");
    scanf("%999s", s);

    int n = strlen(s);
    int start = 0;
    int maxLength = 1;

    for (int i = 0; i < n; i++) {

        // Check odd length palindrome
        int left = i;
        int right = i;

        while (left >= 0 && right < n &&
               s[left] == s[right]) {

            if (right - left + 1 > maxLength) {
                start = left;
                maxLength = right - left + 1;
            }

            left--;
            right++;
        }

        // Check even length palindrome
        left = i;
        right = i + 1;

        while (left >= 0 && right < n &&
               s[left] == s[right]) {

            if (right - left + 1 > maxLength) {
                start = left;
                maxLength = right - left + 1;
            }

            left--;
            right++;
        }
    }

    printf("Longest Palindromic Substring: ");

    for (int i = start; i < start + maxLength; i++) {
        printf("%c", s[i]);
    }

    printf("\nLength: %d\n", maxLength);

    return 0;
}
