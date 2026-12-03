//Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
// One-dimensional arrays, traversal, total/average/max/min, two-dimensional arrays and matrix addition
#include <stdio.h>

int main()
{
    int n, i, j;
    int marks[50], total = 0, max, min;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
    }

    max = min = marks[0];

    for(i = 0; i < n; i++)
    {
        total = total + marks[i];

        if(marks[i] > max)
            max = marks[i];

        if(marks[i] < min)
            min = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total/n);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);

    int A[2][2], B[2][2], C[2][2];

    printf("Enter matrix A:\n");

    for(i = 0; i < 2; i++)
        for(j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);

    printf("Enter matrix B:\n");

    for(i = 0; i < 2; i++)
        for(j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);

    printf("Addition of matrices:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            C[i][j] = A[i][j] + B[i][j];

            printf("%d ", C[i][j]);
        }

        printf("\n");
    }

    return 0;
}
