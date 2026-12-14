#include<stdio.h>
void main()
{
 int n,rev=0,rem,temp;
 printf("Enter a number:");
 scanf("%d",&n);
 temp = n;
 while(n!=0)
 {
  rem = n % 10;
  rev = rev*10 + rem;
  n = n / 10;
}
if(rev==temp)
{
 printf("NUMBER IS PALINDROME");
}else
{ 
 printf("NUMBER IS NOT A PALINDROME");
}
}
  
