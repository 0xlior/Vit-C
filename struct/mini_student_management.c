#include <stdio.h>

struct student
{
    char name[50];
    int id;
    float cgpa;
    char major[30];
} s[5];

int main()
{
    printf("Enter information of students:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Enter name for student %d: ", i + 1);
        gets(s[i].name);

        printf("Enter id for student %d: ", i + 1);
        scanf("%d", &s[i].id);

        printf("Enter cgpa for student %d: ", i + 1);
        scanf("%f", &s[i].cgpa);
        getchar();

        printf("Enter major for student %d: ", i + 1);
        gets(s[i].major);
    }

    printf("\nPrinting information of students:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("\nStudent %d:\n", i + 1);
        printf("Name: ");
        puts(s[i].name);

        printf("ID: %d\n", s[i].id);
        printf("CGPA: %.1f\n", s[i].cgpa);

        printf("Major: ");
        puts(s[i].major);
    }

    return 0;
}
