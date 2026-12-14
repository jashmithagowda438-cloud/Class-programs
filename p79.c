#include<stdio.h>
#include<string.h>
int main()
{
 char str1[20],str2[20];
 int i,j,len;
 printf("Enter string1\n");
 scanf("%s",str1);
 j =0;
 len = strlen(str1);
 for(i = len-1; i>=0;i--){
 str2[j] = str1[i] ; 
 j++;
}
 str2[j] = '\0';
 printf("THE REVERSED STRING %s\n",str2);
 return 0;
}
