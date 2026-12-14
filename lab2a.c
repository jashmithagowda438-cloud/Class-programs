#include<stdio.h>
void main()
{
 char u_case,l_case;
 printf("Enter the character in upper case :");
 scanf("%c",&u_case);
 l_case = u_case + 32;
 printf("The character in lower case is :%c\n",l_case);
}
