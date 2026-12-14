#include<stdio.h>
#include<string.h>
void main()
{
 char fname[100],lname[10],name[100];
 int i=0,j=0,len,limit;
 printf("Enter the firstname:");
 scanf("%s",fname);
 printf("Enter the last name initial:");
 scanf("%s",lname);
 printf("Enter the wristband character limit:");
 scanf("%d",&limit);
 while(fname[i]!= '\0')
{
 name[i] = fname[i];
 i++;
}
 name[i] = ' ';
 i++;
 while(lname[j]!='\0')
 {
  name[i] = lname[j];
  i++;
  j++;
  }
  name[i] = '\0';
  while(name[len]!='\0')
{
 len++;
} 
 printf("\nCombined name is %s",name);
 printf("\nThe length of the name is %d\n",len);
 if(len <=limit)
  printf("\nName fits on the wristband ");
 else
  printf("\nName exceeds the wristband character limit");
}




