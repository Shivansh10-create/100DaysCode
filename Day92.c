#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student s[5];
    int i;

    // Read details of 5 students
    for (i = 0; i < 5; i++)
    {
        scanf("%s", s[i].name);
        scanf("%d", &s[i].roll);
        scanf("%d", &s[i].marks);
    }

    // Print table heading
    printf("Name\tRoll\tMarks\n");

    // Print details of all students
    for (i = 0; i < 5; i++)
    {
        printf("%s\t%d\t%d\n",
               s[i].name,
               s[i].roll,
               s[i].marks);
    }

    return 0;
}