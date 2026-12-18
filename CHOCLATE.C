#include<stdio.h>
#include<conio.h>
void main()
{
  int ch,st,total,remaining;
  clrscr();
  printf("Enter the number of chocolate :");
  scanf("%d",&ch);
  printf("Enter the number of students:");
  scanf("%d",&st);
  total=ch/st;
  printf("per person %d",total );
  remaining=ch-(st*total);
  printf("\nThe remaining chocolate:%d",remaining);
  getch();
}