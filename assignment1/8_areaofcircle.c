#include<stdio.h>
int main()
{
int radius;
float pi = 3.14;
float area;
printf("enter the radius");
scanf("%d" , &radius);
area = pi*radius*radius;
printf("the area is: %f" , area);
    return 0;
}