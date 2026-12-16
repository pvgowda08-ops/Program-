#include<stdio.h>
#include<string.h>
void main()
{
char fname[1000],iname[1000],name[1000];
int i=0,j=0,limit,len;
printf("enter first name:");
scanf("%s",fname);
printf("enter iname:");
scanf("%s",iname);
printf("enter the limit:");
scanf("%d",&limit);
while(fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
fname[i]=' ';
while(iname[j]!='\0')
{
name[j]=iname[j];
i++;
j++;
}
name[i]='\0';
while(name[len]!='\0')
{
len++;
}
printf("combined name %s",name);
printf("the lenth of name %d",len);
if(len<=limit)
printf("name fits to the wrist band");
else
printf("name not fit");
}
