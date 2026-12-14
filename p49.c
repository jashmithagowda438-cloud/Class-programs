#include<stdio.h>
void main()
{
 int n , i , count=0;
 printf("Enter a number:");
 scanf("%d", &n);
 while(n>0)
{
 count++;
 n =n / 10;
}
 printf("COUNT OF DIGITS : %d\n",count);
}
