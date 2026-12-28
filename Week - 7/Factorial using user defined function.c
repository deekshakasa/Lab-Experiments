#include<stdio.h>
void main()
{
int n,result;
int fact(int n);
printf("\nEnter a number:");
scanf("%d",&n);
result=fact(n);
printf("\n Factorial of %d=%d",n,result);
}
int fact(int n)
{
int i,fact=1;
for(i=1;i<=n;i++)
{
 fact=fact*i;
}
return fact;
}