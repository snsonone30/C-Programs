
#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    float marks1, marks2, marks3;
    float total, percentage;
};

int main()
{
    struct student s[3];
    int i;

    // Accept student details
    for (i = 0; i < 3; i++)
    {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollno);

        printf("Enter Name: ");
        scanf("%49s", s[i].name);

        printf("Enter marks of 3 subjects: ");
        scanf("%f %f %f", &s[i].marks1, &s[i].marks2, &s[i].marks3);

        // Calculate total and percentage
        s[i].total = s[i].marks1 + s[i].marks2 + s[i].marks3;

        s[i].percentage = (s[i].total / 300) * 100;
    }

    // Display student results
    printf("\n----- STUDENT RESULTS -----\n");

    for (i = 0; i < 3; i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("Roll Number: %d\n", s[i].rollno);
        printf("Name: %s\n", s[i].name);

        printf("Marks of Subject 1: %.2f\n", s[i].marks1);
        printf("Marks of Subject 2: %.2f\n", s[i].marks2);
        printf("Marks of Subject 3: %.2f\n", s[i].marks3);

        printf("Total Marks: %.2f\n", s[i].total);
        printf("Percentage: %.2f%%\n", s[i].percentage);
    }

    return 0;
}
