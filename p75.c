#include<stdio.h>
#include<string.h>
void main()
{
 char str1[20],str2[20];
 printf("Enter string1:");
 scanf("%s",str1);
 printf("Enter string2:");
 scanf("%s",str2);
 strcat(str1,str2);
 printf("The concatenated string is %s\n",str1);
}

