/*
  Recursive Fibonacci Adventure bookmark_border
A rabbit population grows in a special pattern where each new generation is formed by adding the previous two generations.

Write a C program to generate the first n numbers of the Fibonacci sequence using a recursive approach. Each number is the sum of the two preceding ones.

Complete the given function int fibonacci(int n) using recursive approach.

Input Format

A single integer n representing the number of terms to generate.

Output Format

The first n Fibonacci numbers printed on a single line, separated by spaces.

Constraints

Number of Terms (n): 1 ≤ n≤ 38
Sample Input

7
Sample Output

0 1 1 2 3 5 8
Explanation

Execution Trace: 
To print first 7 terms,

0: fibonacci(0) base case → give 0.
1: fibonacci(1) base case → give 1.
2: fibonacci(2) calls f(1) + f(0) →1+0= 1.
3: fibonacci(3) calls f(2) + f(1) →1+1= 2.
4: fibonacci(4) calls f(3) + f(2) →2+1= 3.
5: fibonacci(5) calls f(4) + f(3) →3+2= 5.
6: fibonacci(6) calls f(5) + f(4) →5+3= 8.
  */

#include <stdio.h>

int fibonacci(int n) {
    if (n == 0) {
        return 0;
    }
    else if (n == 1) {
        return 1;
    }
    else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("%d ", fibonacci(i));
    }

    return 0;
}

