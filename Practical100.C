/*
Name Vowel Counter bookmark_border
Write a C program that utilizes an array of structures to read and store player details, then counts the total number of vowels present in each player's name and print it along with name.

Create a structure named Player with the following members:

jno (int)
pname (string)
tname (string)
Note: Avoid using interactive prompts like "Enter player details" in the code during input.

Input Format

First line contains an integer N, representing number of player
Next N lines, each contains detail of player, seperated by space in this format:
<Jersey_Number> <Player_Name> <Team_Name>
Output Format

Print the name and vowel count of each player on a new line in the following format: 
<Player_Name> <Vowel_Count>
Constraints

No. of Players: 1 <= N <= 1000
﻿Jersey Number: 1 <= Jersey Number <= 999
Player ﻿Name Length: Upto 50 characters (No spaces)
Team Name Length: Upto 100 characters (No spaces)
Sample Input

3
18 Virat India
45 Rohit India
33 Hardik India
Sample Output

Virat 2
Rohit 2
Hardik 2
*/

#include <stdio.h>

struct Player {
    int jno;
    char pname[51];
    char tname[101];
};

int main() {
    int n;
    scanf("%d", &n);

    struct Player p[1000];

    for (int i = 0; i < n; i++) {
        scanf("%d %s %s", &p[i].jno, p[i].pname, p[i].tname);
    }

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; p[i].pname[j] != '\0'; j++) {
            char ch = p[i].pname[j];

            if (ch == 'a' || ch == 'e' || ch == 'i' ||
                ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' ||
                ch == 'O' || ch == 'U') {
                count++;
            }
        }

        printf("%s %d\n", p[i].pname, count);
    }

    return 0;
}


