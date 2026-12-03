Write a menu driven program to show the use of in-built string functions like strlen,strcat,
strcpy,strcmp,strrev etc.
  #include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], copy[100];
    int choice, i, len;

    do
    {
        printf("\n1. Length");
        printf("\n2. Concatenate");
        printf("\n3. Copy");
        printf("\n4. Compare");
        printf("\n5. Reverse");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter string: ");
                scanf("%99s", str1);
                printf("Length = %d", (int)strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%49s", str1);
                printf("Enter second string: ");
                scanf("%49s", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;

            case 3:
                printf("Enter string: ");
                scanf("%99s", str1);
                strcpy(copy, str1);
                printf("Copied string = %s", copy);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);

                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                printf("Enter string: ");
                scanf("%99s", str1);
                len = strlen(str1);

                for(i = 0; i < len / 2; i++)
                {
                    char temp = str1[i];
                    str1[i] = str1[len-i-1];
                    str1[len-i-1] = temp;
                }

                printf("Reverse = %s", str1);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}
