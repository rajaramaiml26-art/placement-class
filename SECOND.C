#include<stdio.h>
#include<conio.h>
void main()
{
  int tsec,hours,minutes,seconds;
  clrscr();
  printf("Enter a Total seconds :");
  scanf("%d",&tsec);
  hours=(tsec/3600);
  minutes=((tsec%3600)/60);
  seconds=((tsec%3600)%60);
  printf("%d hour %d minutes %d seconds",hours,minutes,seconds);
  getch();
}