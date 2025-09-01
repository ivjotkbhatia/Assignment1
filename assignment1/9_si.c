#include<stdio.h>
#include<math.h>
int main()
{
int p;
int t;
int r;
float si;
printf("enter p");
scanf("%d" , &p);
printf("enter t");
scanf("%d" , &t);
printf("enter r");
scanf("%d" , &r);
si =(p*r*t)/100.0;
printf("the si is %f" , si);
return 0;
}