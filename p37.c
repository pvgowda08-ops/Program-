#include<stdio,h>
int main()
{
int a[10],n,i,sum=0;
printf("enter the num of element\n")
scanf("%d",&n);
for(i=0;i<n;i++)
{
sum=sum+i;
}
printf("sum=%d",sum);
return 0;
}
