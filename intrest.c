#include<stdio.h>
#include<conio.h>
void main()
{
float p,r,t,i;
printf("enter principle");
scanf("%f",&p);
printf("enter rate");
scanf("%f",&r);
printf("enter time");
scanf("%f",&t);
i=(p*t*r)/100;
printf("simple intrest=%f",i);
getch();
}