/*
  Mobile Store Inventory System bookmark_border
A mobile shop maintains details of different smartphones. Write a program to identify and display the most expensive mobile phone.

Create a structure Mobile with brand name and price as member function.

Complete the function:

struct Mobile expensive(struct Mobile m[], int n);
The function should:

Compare the prices of all mobile phones
Return the mobile phone having the maximum price
Input Format

First line contains an integer n representing the number of mobile phones
Next n lines contain:
brand price
Output Format

brand price
Constraints

1 ≤ n ≤ 1000
1 ≤ price ≤ 10⁷
Brand name contains no spaces
Sample Input

2
Samsung 20000
Apple 80000
Sample Output

Apple 80000
Explanation

Mobiles:

Samsung → 20000
Apple → 80000
Since 80000 > 20000, Apple is the most expensive mobile.
  */

#include <stdio.h>

struct Mobile {
    char brand[50];
    int price;
};

struct Mobile expensive(struct Mobile m[], int n) {
    int maxIndex = 0;

    for (int i = 1; i < n; i++) {
        if (m[i].price > m[maxIndex].price) {
            maxIndex = i;
        }
    }

    return m[maxIndex];
}

int main() {
    int n;
    scanf("%d", &n);

    struct Mobile m[1000];

    for (int i = 0; i < n; i++) {
        scanf("%s %d", m[i].brand, &m[i].price);
    }

    struct Mobile result = expensive(m, n);

    printf("%s %d", result.brand, result.price);

    return 0;
}

