
#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    float m1, m2, m3, total, average;
};

int main()
{
    struct student s;

    printf("Enter roll number: ");
    scanf("%d", &s.rollno);

    printf("Enter student name: ");
    scanf("%s", s.name);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &s.m1, &s.m2, &s.m3);

    s.total = s.m1 + s.m2 + s.m3;
    s.average = s.total / 3;

    printf("\n--- Student Details ---\n");
    printf("Roll Number = %d\n", s.rollno);
    printf("Name = %s\n", s.name);
    printf("Marks in Subject 1 = %.2f\n", s.m1);
    printf("Marks in Subject 2 = %.2f\n", s.m2);
    printf("Marks in Subject 3 = %.2f\n", s.m3);
    printf("Total Marks = %.2f\n", s.total);
    printf("Average Marks = %.2f\n", s.average);

    return 0;
}
