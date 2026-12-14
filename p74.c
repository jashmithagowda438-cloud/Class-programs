#include<stdio.h>
#include<string.h>
void main()
{
 char str1[20],str2[20];
 int i ;
 printf("Enter string1:");
 scanf("%s",str1);
 while(str1[i] != '\0'){
 str2[i] = str1[i];
 i++;
}
 str2[i] = '\0';
 printf("The original string is= %s\n",str1);
 printf("The copied string is = %s\n",str2);
}

