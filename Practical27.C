// Create a program to add two distances in inch & feet using the concept of structures.
// Structures to group related data (feet and inches), passing structures, carry handling (12 inches = 1 foot).
#include <stdio.h>

struct Distance
{
    int feet;
    float inch;
};

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter first distance: ");
    scanf("%d %f", &d1.feet, &d1.inch);

    printf("Enter second distance: ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;

    sum.inch = d1.inch + d2.inch;

    if(sum.inch >= 12)
    {
        sum.inch = sum.inch - 12;
        sum.feet++;
    }

    printf("Sum = %d feet %.1f inches",
           sum.feet, sum.inch);

    return 0;
}
