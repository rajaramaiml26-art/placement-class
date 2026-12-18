#include<stdio.h>
#include<conio.h>
void main()
{
  int today,year,month,day;
  clrscr();
  printf("Enter a days:");
  scanf("%d",&today);
  year=(today/365);
  month=((today%365)/30);
  day=((today%365)%30);
  printf("%d year %d month %d day",year,month,day);
  getch();
}