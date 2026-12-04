/*
Students scoring higher than Babita bookmark_border
A school stores details of multiple students using structures in C. Each student has a name and marks obtained in 5 subjects.

Create a structure named Student containing:

Student name
Integer array for storing marks in 5 subjects
Write two functions:

input() → to input details of all students
displayAboveBabita() → to find and display the students whose average marks are greater than the average marks of the student named "Babita".
The program should:

Read details of all students
Calculate the average marks of each student
Find Babita’s average marks
Compare the averages of all students with Babita’s average
Print the names and average marks of students scoring higher than Babita
Average marks should be displayed upto 2 decimal places. Use an array of structures to store details of multiple students.

Function Prototypes :

void input(struct Student s[], int n);
void displayAboveBabita(struct Student s[], int n);
Input Format :

First line contains an integer n representing number of students.
Next n lines contain:
  Student name
  5 integer marks
Output Format :

For every student whose average is greater than Babita’s average, print:

name average
Average should be printed upto 2 decimal places.

Constraints :

1 <= n <= 100
Name contains no spaces
0 <= marks[i] <= 100
Babita will always exist in the list
Sample Input :

4
Babita 70 75 80 85 90
Aman 90 92 95 91 93
Ravi 60 65 70 75 80
Karan 88 87 90 92 91
Sample Output :

Aman 92.20
Karan 89.60
Explanation :

Babita’s average marks are 80.00.
Aman’s average = 92.20
Ravi’s average = 70.00
Karan’s average = 89.60
Only Aman and Karan have averages greater than Babita’s average, so their names and averages are printed
*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int marks[5];
};

void input(struct Student s[], int n) {
    for (int i = 0; i < n; i++) {
        scanf("%s", s[i].name);

        for (int j = 0; j < 5; j++) {
            scanf("%d", &s[i].marks[j]);
        }
    }
}

void displayAboveBabita(struct Student s[], int n) {
    float babitaAvg = 0;

    // Find Babita's average
    for (int i = 0; i < n; i++) {
        if (strcmp(s[i].name, "Babita") == 0) {
            for (int j = 0; j < 5; j++) {
                babitaAvg += s[i].marks[j];
            }
            babitaAvg = babitaAvg / 5;
            break;
        }
    }

    // Find students scoring higher than Babita
    for (int i = 0; i < n; i++) {
        float avg = 0;

        for (int j = 0; j < 5; j++) {
            avg += s[i].marks[j];
        }

        avg = avg / 5;

        if (avg > babitaAvg) {
            printf("%s %.2f\n", s[i].name, avg);
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);

    struct Student s[100];

    input(s, n);

    displayAboveBabita(s, n);

    return 0;
}

