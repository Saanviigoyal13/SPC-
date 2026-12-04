/*
Student Record Management bookmark_border
Write a program that uses an array of structures to manage student records. The program must store details for three students, convert their names to strictly uppercase letters, and output the finalised records.

Create a structure named Student with the following members:

rollno (Integer)
name (String)
course (String)
Input Format

Three consecutive sets of data. Each set contains:
First line, an integer representing the Roll Number.
Second line, a string representing the Name.
Third line, a string representing the Course.
Output Format

Print the details of each student on a new line in the following format: 
Roll_Number <space> Name <space> Course
Constraints

No. of Students: Exactly 3
Roll Number: 1 <= Roll Number <= 9999
﻿Name Length: Upto 50 characters (No spaces)
Course Length: Upto 20 characters (No spaces)
Sample Input

101
Rahul
BCA
102
Ankit
MCA
103
Priya
BTech
Sample Output

101 RAHUL BCA
102 ANKIT MCA
103 PRIYA BTECH
*/

#include <stdio.h>
#include <ctype.h>

struct Student {
    int rollno;
    char name[51];
    char course[21];
};

int main() {
    struct Student s[3];

    for (int i = 0; i < 3; i++) {
        scanf("%d", &s[i].rollno);
        scanf("%s", s[i].name);
        scanf("%s", s[i].course);

        // Convert name to uppercase
        for (int j = 0; s[i].name[j] != '\0'; j++) {
            s[i].name[j] = toupper(s[i].name[j]);
        }

        // Convert course to uppercase
        for (int j = 0; s[i].course[j] != '\0'; j++) {
            s[i].course[j] = toupper(s[i].course[j]);
        }
    }

    for (int i = 0; i < 3; i++) {
        printf("%d %s %s\n",
               s[i].rollno, s[i].name, s[i].course);
    }

    return 0;
}


