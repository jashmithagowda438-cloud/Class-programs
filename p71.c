#include<stdio.h>
#include<string.h>
void main()
{
 char str1[30],str2[30];
 int k;
 printf("Enter string1:");
 scanf("%s",str1);
 printf("Enter string2:");
 scanf("%s",str2);
 k = strcmp(str1,str2);
 if(k==0){
 printf("STRINGS ARE SAME");
}
 else{ 
 printf("STRINGS ARE DIFFERENT");
}
}

