#include<stdio.h>
struct student
{
    int roll;
    float marks;
};

struct student data()
{
    struct student s;

    s.roll = 101;
    s.marks = 89.5;

    return s;
}

int main()
{
    struct student s1;

    s1 = data();

    printf("Roll number: %d\n", s1.roll);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}
