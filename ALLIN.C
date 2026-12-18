#include<stdio.h>
#include<conio.h>
void amstrong(int n)
{
  int s=0,r,m;
  clrscr();
  m=n;
  while(n!=0)
  {
    r=n%10;
    s=s+(r*r*r);
    n=n/10;
  }
  if(m==s)
  {
   printf("\nThe given number is Amstrong Number...");
  }
  else
  {
   printf("\nThe given number is not Amstrong Number...");
  }
}
void fibonnaci(int n)
{
  int a=0,b=1,c=0,i;
  clrscr();
  for(i=1;i<=n;i++)
  {
   printf("%d",a);
   c=a+b;
   a=b;
   b=c;
  }
}
void prime(int n)
{
 int isprime=1,i;
 if(n<=1)
 {
   isprime=0;
 }
 else
 {
  for(i=2;i*i<=n;i++)
  {
   if(n%i==0)
   {
     isprime=0;
     break;
   }
  }
 }
 if(isprime==1)
 {
   printf("\nThe given number is prime number..");
 }
 else
 {
   printf("\nThe given number is not a prime number..");
 }
}
void perfect(int n)
{
  int i,sum=0;
  for(i=1;i<n;i++)
  {
   if(n%i==0)
   {
    sum=sum+i;
   }
  }
  if(sum==n)
  {
    printf("\nThe griven number is Perfect number..");
  }
  else
  {
    printf("\nThe given number is not a Prefect number..");
  }
}
void main()
{
  int a,b,pr,pe;
  clrscr();
  printf("\nEnter a number to find Amstrong Number:");
  scanf("%d",&a);
  amstrong(a);
  printf("\nEnter a number to find Fibonnaci Sequence:");
  scanf("%d",&b);
  fibonnaci(b);
  printf("\nEnter a number to find Prime Number:");
  scanf("%d",&pr);
  prime(pr);
  printf("\nEnter a number to find Perfect Number:");
  scanf("%d",&pe);
  perfect(pe);
  getch();
}









