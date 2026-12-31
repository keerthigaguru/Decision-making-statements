#include <stdio.h>

int main()
{
    float a, b, c;
    printf("Enter three lines length:");
    scanf("%f %f %f", &a, &b, &c);
    if (((a + b) > c) && ((b + c) > a) && ((a + c) > b))
    {
        if (a == b && b == c)
        {
            printf("The given lines form a triangle and it is equilateral\n");
        }
        else if (a == b || b == c || a == c)
        {
            printf("The given lines form a triangle and it is isosceles\n");
        }
        else
        {
            printf("The given lines form a triangle and it is scalene\n");
        }
    }
    else
    {
        printf("The given lines do not form a triangle\n");
    }
    return 0;
}
