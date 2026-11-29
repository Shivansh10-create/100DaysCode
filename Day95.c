#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

// Function returns a Student structure
struct Student findTopper(struct Student s[], int n)
{
    int i;
    struct Student top = s[0];

    for (i = 1; i < n; i++)
    {
        if (s[i].marks > top.marks)
        {
            top = s[i];
        }
    }

    return top;
}

int main()
{
    struct Student s[100];
    struct Student topper;
    int n, i;

    scanf("%d", &n);

    // Read student details
    for (i = 0; i < n; i++)
    {
        scanf("%s", s[i].name);
        scanf("%d", &s[i].roll);
        scanf("%d", &s[i].marks);
    }

    // Get top student
    topper = findTopper(s, n);

    // Print top student details
    printf("Top Student: %s | Roll: %d | Marks: %d",
           topper.name, topper.roll, topper.marks);

    return 0;
}