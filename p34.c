#include<stdio.h>
voidmain()
{
int a[50],i,n,large,small,large_index;
printf("\nenter the number of element:");
scanf("%d",&n);
printf("\ninput the array element:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
large=small=a[0];
for(i=0;i<;i++)
{
if(a[i]>large)
{
large=a[i];
large_index=i;
}
if(a[i]<small)
{
small=a[i];
small_index=i;
}
}
printf("\nthe smallest element is %d found at %d\n",small,small_index);
printf("\nthe largest element is %d found at %d\n",large,large_index);
}
