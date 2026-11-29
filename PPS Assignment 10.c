#include <stdio.h>
#include <time.h>

int main()
{
    int year;
    struct tm date = {0};

    printf("Enter year: ");
    scanf("%d", &year);

    date.tm_year = year - 1900;
    date.tm_mon = 0;
    date.tm_mday = 1;

    mktime(&date);

    printf("1st January is ");

    switch (date.tm_wday)
    {
    case 0:
        printf("Sunday");
        break;
    case 1:
        printf("Monday");
        break;
    case 2:
        printf("Tuesday");
        break;
    case 3:
        printf("Wednesday");
        break;
    case 4:
        printf("Thursday");
        break;
    case 5:
        printf("Friday");
        break;
    case 6:
        printf("Saturday");
        break;
    }

    return 0;
}