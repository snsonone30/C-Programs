
#include <stdio.h>
#include <time.h>

int main()
{
    int year, i, j, days, firstDay;

    int monthDays[] = {31, 28, 31, 30, 31, 30,
                       31, 31, 30, 31, 30, 31};

    char *months[] = {"January", "February", "March",
                      "April", "May", "June",
                      "July", "August", "September",
                      "October", "November", "December"};

    printf("Enter year: ");
    scanf("%d", &year);

    if (year < 1 || year > 9999)
    {
        printf("Invalid year");
        return 0;
    }

    // Check leap year
    if (year % 400 == 0 ||
        (year % 4 == 0 && year % 100 != 0))
    {
        monthDays[1] = 29;
    }

    // Find first day of the year
    struct tm date = {0};

    date.tm_year = year - 1900;
    date.tm_mon = 0;
    date.tm_mday = 1;
    date.tm_isdst = -1;

    mktime(&date);

    firstDay = date.tm_wday;

    // Print calendar
    for (i = 0; i < 12; i++)
    {
        days = monthDays[i];

        printf("\n\n      %s %d\n", months[i], year);
        printf("Sun Mon Tue Wed Thu Fri Sat\n");

        for (j = 0; j < firstDay; j++)
        {
            printf("    ");
        }

        for (j = 1; j <= days; j++)
        {
            printf("%3d ", j);

            if ((firstDay + j) % 7 == 0)
                printf("\n");
        }

        printf("\n");

        firstDay = (firstDay + days) % 7;
    }

    return 0;
}
