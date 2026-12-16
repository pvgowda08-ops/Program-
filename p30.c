#include<stdio.h>
void main()
{
int a[10][10],b[10][10],c[10][10],n;
printf("enter the num=");
scanf("%d",&n);
printf("enter the element matrix a=\n");
for(i=0;i<n;j++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("enter the element matrix b=\n");
for(i=0;i<n;j++)
{
for(j=0;j<n;j++)
{
scanf("%d",&b[i][j]);
}
}
printf("addition");
for(i=0;i<n;j++)
{
for(j=0;j<n;j++)
{
c[i][j]=a[i][j]+b[i][j]
}
}
printf("the result is");
for(i=0;i<n;j++)
{
for(j=0;j<n;j++)
{
scanf("%d",&c[i][j]);
}
}

