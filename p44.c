#include<stdio.h>
void main(){
 int sem;
 printf("Enter the semester:");
 scanf("%d",&sem);
 switch(sem){
 case 1:
      printf("FIRST");
      break;
 case 2:
      printf("SECOND");
      break;
 case 3:
      printf("THIRD");
      break;
 case 4:
      printf("FOURTH");
      break;
 default:
      printf("INVALID INPUT");
      break;
}
}
