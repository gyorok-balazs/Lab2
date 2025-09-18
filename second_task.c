#include <stdio.h>
#include <math.h>

int main()
{
    double a1,a2,b1,b2;
    printf("Első szám: ");
    scanf("%lf",&a1);
    printf("Második szám: ");
    scanf("%lf",&a2);
    printf("Harmadik szám: ");
    scanf("%lf",&b1);
    printf("Negyedik szám: ");
    scanf("%lf",&b2);
    double la,lb;
    if (a1<a2)
        la=a2-a1;
    else
        la=a1-a2;
    if (b1<b2)
        lb=b2-b1;
    else
        lb=b1-b2;
    printf("A két pont közti távolság: %lf",sqrt(la*la+lb*lb));
    return 0;
}