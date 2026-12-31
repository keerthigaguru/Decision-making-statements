#include <stdio.h>

int main()
{
    long long n, temp, d;
    int digit;
    printf("Enter the number:");
    scanf("%lld", &n);
    if (n == 0) goto handle_zero;
    temp = n;
    d = 1;
check_length:
    if (temp >= 10)
    {
        temp = temp / 10;
        d = d * 10;
        goto check_length;
    }
print_digit:
    if (d == 0)
    {
        printf("\n");
        return 0;
    }
    digit = n / d;
    switch (digit)
    {
        case 0: printf("ZERO "); break;
        case 1: printf("ONE "); break;
        case 2: printf("TWO "); break;
        case 3: printf("THREE "); break;
        case 4: printf("FOUR "); break;
        case 5: printf("FIVE "); break;
        case 6: printf("SIX "); break;
        case 7: printf("SEVEN "); break;
        case 8: printf("EIGHT "); break;
        case 9: printf("NINE "); break;
    }
    n = n % d;
    d = d / 10;
    goto print_digit;
handle_zero:
    printf("ZERO\n");
    return 0;
}
