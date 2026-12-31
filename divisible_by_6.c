#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number:");
    scanf("%d", &num);
    (num % 6 == 0) ? printf("%d is divided by 6\n", num) : printf("%d is not divided by 6\n", num);
    return 0;
}
