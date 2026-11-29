
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];
    int choice, n, result;

    printf("----- STRING OPERATIONS MENU -----\n");
    printf("1. Calculate Length\n");
    printf("2. Concatenate Strings\n");
    printf("3. Copy String\n");
    printf("4. Compare Strings\n");
    printf("5. Copy N Characters\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("Enter a string: ");
        scanf("%99s", str1);

        printf("Length = %lu", strlen(str1));
        break;

    case 2:
        printf("Enter first string: ");
        scanf("%99s", str1);

        printf("Enter second string: ");
        scanf("%99s", str2);

        strcat(str1, str2);
        printf("Concatenated string = %s", str1);
        break;

    case 3:
        printf("Enter a string: ");
        scanf("%99s", str1);

        strcpy(str2, str1);
        printf("Copied string = %s", str2);
        break;

    case 4:
        printf("Enter first string: ");
        scanf("%99s", str1);

        printf("Enter second string: ");
        scanf("%99s", str2);

        result = strcmp(str1, str2);

        if (result == 0)
            printf("Strings are equal.");
        else
            printf("Strings are not equal.");
        break;

    case 5:
        printf("Enter a string: ");
        scanf("%99s", str1);

        printf("Enter number of characters: ");
        scanf("%d", &n);

        if (n >= 0 && n < 100)
        {
            strncpy(str3, str1, n);
            str3[n] = '\0';

            printf("Copied string = %s", str3);
        }
        else
            printf("Invalid number of characters.");
        break;

    default:
        printf("Invalid choice!");
    }

    return 0;
}
