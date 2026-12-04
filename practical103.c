/*
  Recursive String Palindrome Checker bookmark_border
A secret message is considered valid only if it reads the same forward and backward.

Write a recursive C program to determine whether a given string is a palindrome or not.

Input Format

A single string without any spaces.
Output Format

Print exactly "Palindrome" if the string is a palindrome.
Print exactly "Not Palindrome" if the string is not a palindrome.
Constraints

String Length: 1 <= Length <= 1000
String ﻿Characters: Alphabets both upper and lower case (case-sensitive)
Sample Input

madam
Sample Output

Palindrome
Explanation

The string "madam" reads same from left to right and right to left
*/

#include <stdio.h>
#include <string.h>

int isPalindrome(char str[], int start, int end) {
    // Base case
    if (start >= end) {
        return 1;
    }

    // Compare first and last characters
    if (str[start] != str[end]) {
        return 0;
    }

    // Recursive call
    return isPalindrome(str, start + 1, end - 1);
}

int main() {
    char str[1001];

    scanf("%s", str);

    int len = strlen(str);

    if (isPalindrome(str, 0, len - 1)) {
        printf("Palindrome");
    }
    else {
        printf("Not Palindrome");
    }

    return 0;
}

