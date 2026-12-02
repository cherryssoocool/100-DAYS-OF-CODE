#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    int marks;
};

// Function returns a structure
struct Student findTopper(struct Student s[], int n)
{
    int i, topper = 0;

    for (i = 1; i < n; i++)
    {
        if (s[i].marks > s[topper].marks)
        {
            topper = i;
        }
    }

    return s[topper];
}

int main()
{
    struct Student s[3], top;
    int i;

    // Input student details
    for (i = 0; i < 3; i++)
    {
        scanf("%49s %d %d",
              s[i].name, &s[i].roll_no, &s[i].marks);
    }

    // Receive returned structure
    top = findTopper(s, 3);

    printf("Top Student: %s | Roll: %d | Marks: %d",
           top.name, top.roll_no, top.marks);

    return 0;
}
