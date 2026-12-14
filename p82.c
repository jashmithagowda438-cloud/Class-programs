#include<stdio.h>
#include<string.h>
void main(){
 int len1,len2,choice,k;
 char str1[50],str2[50];
 printf("String manipulation functions\n");
 printf("1.Length of a string\n");
 printf("2.Comparing 2 strings\n");
 printf("1.Copying string\n");
 printf("1.Concatenating strings\n");
 printf("1.Enter 2  strings\n");
 scanf("%s%s",str1,str2);
 printf("Enter the choice\n");
 scanf("%d",&choice);
 switch(choice)
{
 case 1:
        len1 = strlen(str1);
        len2 = strlen(str2);
        printf("Length of string1 and string2 are %d and %d\n",len1,len2);
        break;
 case 2:
        k = strcmp(str1,str2);
        if(k==0){
          printf("STRINGS ARE SAME\n");
        }else{
          printf("STRINGS ARE DIFFERENT\n");
          break;
 case 3:
        strcpy(str2,str1);
        printf("After copying string2 contains %s\n",str2);
        break;
 case 4:
        strcat(str1,str2);
        printf("The concatenated string is:%s\n",str1);
        break;
default :
        printf("INVALID CHOICE");
        break;
}
}
}
           
