#include<stdio.h>
void main()
{
int a[20],n,i;
printf("enter num of element\n");
scanf("%d",&n);
printf("the first natural num are:\n");
for(i=0;i<n;i++)
{
a[i]=i+1;
printf("a[%d]=%d\n",a[i]);
}
}
