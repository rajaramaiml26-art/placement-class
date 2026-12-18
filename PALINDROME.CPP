bool isPalindrome(int x) 
{
    long int r,s=0,k=0,a=x;
    if(x<0)
    {
     return 0;
    }
    while(x!=0)
    {
        r=x%10;
        s=(s*10)+r;
        x=x/10;
    }
    if(a==s)
    {
        k=1;
    }
    return k; 
}