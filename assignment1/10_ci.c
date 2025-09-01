#include<stdio.h>
#include<math.h>
int main()
{
float p,r,n,ci;
printf("write p");
scanf("%f" , &p);
printf("enter r");
scanf("%f" , &r);
printf("write n");
scanf("%f" , &n);
ci= p*(pow(1+(r/100),n))-p;
printf("the compound interest is: %f" , ci);
return 0;
}