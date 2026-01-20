#include<stdio.h>
#include<conio.h>
# define max 5
int q[max];
int r=0,f=0,cnt=0;
void addstudent();
void distributepass();
void displaystudents();
void main()
{
int ch;
do
{
printf("\nenter your choice 1:addstudent\n2:distribute bus pass\n3:show waiting student\n4:exit");
scanf("%d",&ch);
switch(ch)
{
case 1:addstudent();break;
case 2:distributepass();break;
case 3:displaystudents();break;
//case 4:exit();break;
default:printf("\n wrong choice.....!");
break;
}
}
while(ch!=4);
getch();
}
void addstudent()
{
int roll;
if(r==max)
{
printf("\nbus is full/overflow");
}
else
{
printf("\nenter roll no to be insert");
scanf("%d",&roll);
q[r]=roll;
r++;
}
}
void distributepass()
{
if(r==f||r==0&&f==0)
{
printf("\nbus is underflow/empty");
}
else
{
printf("\nremove element is%d",q[f]);
f++;
}
}
void displaystudents()
{
int i;
if(r==f)
{
printf("\n bus is underflow/empty ");
}
else
{
for(i=f;i<r;i++)
{
printf("%d",q[i]);
}
}
}
