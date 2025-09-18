#include <stdio.h>
#include <math.h> //Why do we need this library?

int main()
{
    double sol1,sol2;
    int a,b,c;
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    if (b*b-4*a*c>=0){
        sol1=(-b+sqrt(b*b-4*a*c))/2*a;
        sol2=(-b-sqrt(b*b-4*a*c))/2*a;
        printf("%lf,%lf",sol1,sol2);
    }
    else
        printf("No solution");
    return 0;
}