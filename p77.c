#include<stdio.h>
#include<string.h>
void main()
{
 char str1[20],str2[20];
 printf("ENter string1 and string2\n");
 scanf("%s%s",str1,str2);
 strncat(str1,str2,5);
 printf("The concatenated string = %s\n",str1);
}
