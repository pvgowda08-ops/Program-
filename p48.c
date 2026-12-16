#include <stdio.h>
int perimeter(int x, int y);
void main()
{
int l,b,p;
printf("Enter length and breadth\n");
scanf("%d%d",&l,&b);
p=perimeter(l,b);
printf("Perimeter of Rectangle=%d\n",p);
}
int perimeter(int x, int y)
{
int per;
per=2*(x+y);
return per;
}
