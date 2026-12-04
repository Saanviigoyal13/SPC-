/*
Smart Electricity Billing System bookmark_border
In utility management software, isolating data into specific structures helps maintain clean code. Design a program to calculate the monthly electricity bill for a consumer based on the units consumed and the price per unit.

You must define a structure Bill containing:

units: An integer representing the power consumed.
rate: A float representing the cost per unit.
Implement and complete functions:

struct Bill readData(): It reads the inputs, packages them into the Bill structure, and returns the entire structure.
float calculateBill(struct Bill b): Takes the packaged structure by value, computes the total cost (units * rate), and returns the final float amount.
Input Format

A single line containing an integer (units) and a float (rate), separated by a space.
You have to read this data using readData() function.
Output Format

Return the total electricity bill as a floating numeric value from calculateBill() function.
main() function automatically prints the calculated total electricity bill returned by calculateBill().
Constraints

Units: 0 ≤ units ≤ 10^6
﻿Rate: 0 ≤ rate ≤ 10^4
Sample Input

100 5
Sample Output

500
*/

#include <stdio.h>

struct Bill {
    int units;
    float rate;
};

struct Bill readData() {
    struct Bill b;

    scanf("%d %f", &b.units, &b.rate);

    return b;
}

float calculateBill(struct Bill b) {
    return b.units * b.rate;
}

int main() {
    struct Bill b = readData();

    float total = calculateBill(b);

    printf("%g", total);

    return 0;
}

