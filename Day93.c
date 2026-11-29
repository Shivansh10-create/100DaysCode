#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student s[100];
    int n, i, maxIndex = 0;

    // Read number of students
    scanf("%d", &n);

    // Read student details
    for (i = 0; i < n; i++)
    {
        scanf("%s", s[i].name);
        scanf("%d", &s[i].roll);
        scanf("%d", &s[i].marks);
    }

    // Find student with highest marks
    for (i = 1; i < n; i++)
    {
        if (s[i].marks > s[maxIndex].marks)
        {
            maxIndex = i;
        }
    }

    // Print topper
    printf("Topper: %s (Marks: %d)",
           s[maxIndex].name,
           s[maxIndex].marks);

    return 0;
}