#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

// Function accepting structure as parameter
void display(struct Student s)
{
    printf("Name: %s | Roll: %d | Marks: %d",
           s.name, s.roll, s.marks);
}

int main()
{
    struct Student s;

    // Read student details
    scanf("%s", s.name);
    scanf("%d", &s.roll);
    scanf("%d", &s.marks);

    // Pass structure to function
    display(s);

    return 0;
}