#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    int marks;
};

int main()
{
    struct Student s;

    // Read student details
    scanf("%s", s.name);
    scanf("%d", &s.roll_no);
    scanf("%d", &s.marks);

    // Print student details
    printf("Name: %s | Roll: %d | Marks: %d",
           s.name, s.roll_no, s.marks);

    return 0;
}