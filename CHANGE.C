#include <stdio.h>
void main() {
    int num, first, last, temp, place = 1,middle,result;
    clrscr();
    printf("Enter a number: ");
    scanf("%d", &num);
    last = num % 10;
    temp = num;
    while (temp >= 10)
    {
	temp = temp / 10;
	place = place * 10;
    }
    first = temp;
    middle = (num % place) / 10;
    result = (last * place) + (middle * 10) + first;
    printf("Output: %d\n", result);
    getch();
}
