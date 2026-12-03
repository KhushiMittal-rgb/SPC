/*Write the folloeing program using switch case statement:
1- to check thatb an input alphabet is vowel or consonant
2- to check whether a no. is positive,negative or zero*/
  #include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    // Check if the character is a valid letter
    if (!isalpha(ch)) {
        printf("Invalid input. Please enter an alphabet.\n");
        return 0;
    }

    // Convert to lowercase to simplify switch cases
    switch (tolower(ch)) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("%c is a Vowel.\n", ch);
            break;
        default:
            printf("%c is a Consonant.\n", ch);
    }

    return 0;
}


#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    // (num > 0) evaluates to 1 if positive, 0 otherwise
    switch (num > 0) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case 0:
            // Nested switch to separate negative from zero
            switch (num < 0) {
                case 1:
                    printf("%d is Negative.\n", num);
                    break;
                case 0:
                    printf("The number is Zero.\n");
                    break;
            }
            break;
    }

    return 0;
}
