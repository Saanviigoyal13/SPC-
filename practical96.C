/*
Highest and Lowest Runs Scorer bookmark_border
A cricket board wants to analyze the performance of players in a tournament. It store player details using structures in C and identify both the highest run scorer and the lowest run scorer.

Create a structure named Player containing:

Player name
Runs scored
Write two functions:

topScorer() → returns the player with maximum runs
lowScorer() → returns the player with minimum runs
The program should:

Read details of all players
Compare their runs
Find the player with the highest runs
Find the player with the lowest runs
Display both players along with their runs
Use an array of structures to store details of multiple players.

﻿Input Format :

First line contains an integer n representing the number of players.
Next n lines contain:
  Player name
  Runs scored
Output Format :

Print the details of highest and lowest scorers in the following format:

Maximum Scorer: name runs
Minimum Scorer: name runs
Constraints :

1 <= n <= 100
Name contains no spaces
0 <= runs <= 1000
Sample Input :

3
Aman 45
Ravi 78
Karan 60
Sample Output :

Maximum Scorer: Ravi 78
Minimum Scorer: Aman 45
Explanation :

Among all players, Ravi scored the highest runs while Aman scored the lowest runs.
*/

#include <stdio.h>

struct Player {
    char name[50];
    int runs;
};

struct Player topScorer(struct Player p[], int n) {
    int maxIndex = 0;

    for (int i = 1; i < n; i++) {
        if (p[i].runs > p[maxIndex].runs) {
            maxIndex = i;
        }
    }

    return p[maxIndex];
}

struct Player lowScorer(struct Player p[], int n) {
    int minIndex = 0;

    for (int i = 1; i < n; i++) {
        if (p[i].runs < p[minIndex].runs) {
            minIndex = i;
        }
    }

    return p[minIndex];
}

int main() {
    int n;
    scanf("%d", &n);

    struct Player p[100];

    for (int i = 0; i < n; i++) {
        scanf("%s %d", p[i].name, &p[i].runs);
    }

    struct Player max = topScorer(p, n);
    struct Player min = lowScorer(p, n);

    printf("Maximum Scorer: %s %d\n", max.name, max.runs);
    printf("Minimum Scorer: %s %d", min.name, min.runs);

    return 0;
}



