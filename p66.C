#include<stdio.h>
void main()
{
 int a[10],n,i,sum=0;
 printf("Enter the number of elements\n");
 scanf("%d\n",&n);
 printf("Enter the array elements\n:");
 for(i=0;i<n;i++){
 scanf("%d\t",&a[i]);
 }
 for(i=0;i<n;i++){
 sum = sum + a[i];
 }
 printf("Sum = %d",sum[i]);
}
