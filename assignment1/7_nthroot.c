#include<stdio.h>
#include<math.h>
int main()
{
int n;
double a;
double root;
printf("enter the number");
scanf("%lf" , &a);
printf("enter the value of n");
scanf("%d", &n);
root=pow(a,1.0/n);
printf("the%dth root of %lf is %lf" , n , a , root);
    return 0;
}