#include <stdio.h>

int main()
{
    int m1, m2, m3, m4;
    float percentage, total;
    printf("Enter marks of 4 subjects\n");
    scanf("%d %d %d %d", &m1, &m2, &m3, &m4);
    total = m1 + m2 + m3 + m4;
    percentage = (total / 400.0) * 100;
    printf("Total marks = %f\n", total);
    printf("Percentage = %.2f\n", percentage);
    if (percentage > 79 && percentage <= 100)
    {
        printf("Grade: good\n");
    }
    else if (percentage > 59 && percentage <= 80)
    {
        printf("Grade: Average\n");
    }
    else if (percentage > 39 && percentage <= 60)
    {
        printf("Grade: fair\n");
    }
    else
    {
        printf("Grade: fail\n");
    }
    return 0;
}
