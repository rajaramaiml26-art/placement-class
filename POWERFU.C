#include <stdio.h>
#include <math.h>
void main()
{
    int base, exp;
    int result;
    printf("Enter the base number: ");
    scanf("%d", &base);
    printf("Enter the exponent: ");
    scanf("%d", &exp);
    result = pow(base, exp);
    printf("%d^%d = %d\n", base, exp, result);
    getch();
}
