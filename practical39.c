/*Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
  */

#include <stdio.h>
#include <string.h>

int main() {
    char str[205];
    scanf("%[^\n]", str); 

    int len = strlen(str);
    int start = 0;

    for (int i = 0; i <= len; i++) {
        
        if (str[i] == ' ' || str[i] == '\0') {
            int left = start;
            int right = i - 1;

            while (left < right) {
                char temp = str[left];
                str[left] = str[right];
                str[right] = temp;
                left++;
                right--;
            }

            start = i + 1; // Set start for the next word
        }
    }

    printf("%s", str);
    return 0;
}

