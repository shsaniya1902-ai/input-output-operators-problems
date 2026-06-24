#include<stdio.h>
#include<conio.h>
void main()
{
    float c,f;
    printf("enter temperature in celsius");
    scanf("%f",&c);
    f=(9*c/5)+32;
    printf(" fahrenheit=%.2f",f);
    getch();
}