/*
Employee Salary Increment System bookmark_border
A company wants to maintain employee records. For every employee, store the following details:

Employee ID
Employee Name
Years of Experience
Salary
Employees satisfying the following conditions will receive a 12% increment in salary:

Salary is less than 60000
Experience is more than 5 years
After updating the salaries, display the updated records of all employees.

Task
Create a structure to store employee details.
Read details of n employees.
Update salary according to the given conditions.
Display updated employee records.
Input Format

First line contains integer n
Next n lines contain:
empId name experience salary
Output Format

Print updated employee details in the format:
empId name experience updatedSalary
Display salary up to 2 decimal places.
Constraints

1 <= n <= 100
Sample Input

3
101 Amit 6 50000
102 Neha 4 55000
103 Raj 8 70000
Sample Output

101 Amit 6 56000.00
102 Neha 4 55000.00
103 Raj 8 70000.00
*/

#include <stdio.h>

struct Employee {
    int empId;
    char name[50];
    int experience;
    float salary;
};

int main() {
    int n;
    scanf("%d", &n);

    struct Employee e[100];

    // Input employee details
    for (int i = 0; i < n; i++) {
        scanf("%d %s %d %f",
              &e[i].empId,
              e[i].name,
              &e[i].experience,
              &e[i].salary);
    }

    // Update salary
    for (int i = 0; i < n; i++) {
        if (e[i].salary < 60000 && e[i].experience > 5) {
            e[i].salary = e[i].salary * 1.12;
        }
    }

    // Display updated records
    for (int i = 0; i < n; i++) {
        printf("%d %s %d %.2f\n",
               e[i].empId,
               e[i].name,
               e[i].experience,
               e[i].salary);
    }

    return 0;
}


