/*The Lamp Corridor
A corridor has N lamps numbered 1 to N, and all of them are OFF. N students walk through the corridor one after another.

Student i presses the switch of every lamp whose number is a multiple of i. Pressing a switch turns an OFF lamp ON and an ON lamp OFF. So student 1 presses every lamp, student 2 presses lamps 2, 4, 6, ..., student 3 presses lamps 3, 6, 9, ..., and so on.

After all N students have passed, find which lamps are ON. Solve it using loops only, without arrays.

Input Format

A single integer N, the number of lamps (and students).

Output Format

Print two lines.

Line 1: the numbers of all lamps that are ON, in increasing order, separated by a single space.

Line 2: the count of lamps that are ON.

Constraints

1 ≤ N ≤ 1000
  */

#include <stdio.h>
int main()
{
    int N;
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    int onCount = 0;
    for (int lamp = 1; lamp <= N; lamp++) {
        int isOn = 0; 
        for (int student = 1; student <= lamp; student++) {
            if (lamp % student == 0) {
                isOn = !isOn; 
            }
        }
        if (isOn) {
            if (onCount > 0) {
                printf(" "); 
            }
            printf("%d", lamp);
            onCount++;
        }
    }
    printf("\n%d\n", onCount);
    return 0;
}
