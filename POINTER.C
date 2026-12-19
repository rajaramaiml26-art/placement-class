#include<stdio.h>
#include<conio.h>
void main()
{
    int a[100], min=0, max=0, n, i,pro=1, sum = 0;
    int *ptr;

    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
	scanf("%d", &a[i]);
    }
    ptr = a;
    for(i = 0; i < n; i++)
    {
	sum = sum + *(ptr + i);
	pro = pro * *(ptr + i);
    }
    printf("Sum of array elements = %d", sum);
    printf("\nproduct of array elements = %d", pro);
    max=*ptr;
    for(i = 0; i < n; i++)
    {
	if(max<*ptr)
	{
	  max=*ptr;
	}
	ptr++;
    }
    printf("\nLargest number :%d",max);
    int *q=a;
    min=*q;
    for(i = 0; i < n; i++)
    {
	if(min>*q)
	{
	  min=*q;
	}
      q++;
    }
    printf("\nSmallest number :%d",min);
   getch();
}
