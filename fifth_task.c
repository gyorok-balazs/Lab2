#include <stdio.h>
#include <math.h> //Why do we need this library?

int main()
{
    int n;
    scanf("%d",&n);
    printf("+");
    for (int i=1;i<=n;i=i+1)
        printf("-");
    printf("+");
    return 0;
}