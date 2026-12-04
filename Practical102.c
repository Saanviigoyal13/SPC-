/*
  Recursive Special Number Checker bookmark_border
A Special Number (often referred to as a Strong Number or Peterson Number in computer science) is a number where the sum of the factorials of its individual digits equals the number itself.

Write a recursive C program to check whether a given number is a Special Number or not.

Implement and complete the following functions:

int factorial(int n): Computes n! (factorial of the given n) recursively.

int specialSum(int n): Recursively find sum of the factorials of the individual digits of given integer 'n'.

void checkSpecial(int n): Outputs the resulting string according to whether number 'n' is special or not.

Input Format

First line contains an integer T, representing number of test cases.
Next T lines contains integer n, which you have to verify for special number.
Output Format

For each test case, Print exactly "Special Number" if the condition is met, otherwise print "Not a Special Number".
Constraints

Test cases (T): 1 <= T <= 20
Input Value (n): 1 <= n <= 999999
Sample Input

2
145
14
Sample Output﻿

Special Number
﻿Not a Special Number
Explanation

For sample input,
n=145 : 1! + 4! + 5! = 1 + 24 + 120 = 145
n == 145 ﻿, So print "Special Number"

n=14 : 1! + 4! + 5! = 1 + 24 = 25﻿
n != 25, So print "Not a Special Number"
  */

#include <stdio.h>

int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

int specialSum(int n) {
    if (n == 0) {
        return 0;
    }

    return factorial(n % 10) + specialSum(n / 10);
}

void checkSpecial(int n) {
    if (specialSum(n) == n) {
        printf("Special Number\n");
    }
    else {
        printf("Not a Special Number\n");
    }
}

int main() {
    int T, n;
    scanf("%d", &T);

    for (int i = 0; i < T; i++) {
        scanf("%d", &n);
        checkSpecial(n);
    }

    return 0;
}


