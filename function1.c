#include<stdio.h>
void Domestic()
{
    int value,calu=0;
    printf("Enter a value:");
    scanf("%d",&value);
    if(value<=100)
    {
        calu=value*2;
        printf("The amount is %d",calu);
    }
    else
    {
        calu=value*4;
        printf("The amount is %d",calu);
    }
}
void Commercial()
{
    int value,calu=0;
    printf("Enter a value:");
    scanf("%d",&value);
    if(value<=100)
    {
        calu=value*5;
        printf("The amount is %d",calu);
    }
    else
    {
        calu=value*8;
        printf("The amount is %d",calu);
    }
}
 int main()
 {
    char name;
    printf("Enter the electricity is Domestic or commercial :");
    scanf("%c",&name);
    if(name=='d')
    {
        Domestic();
    }
    else
    {
        Commercial();
    }
    return 0;
 }
