#include <stdio.h>

int main()
{
    int w;

    scanf("%d", &w);

    if(w < 0)
        printf("INVALID INPUT");
    else if(w == 0)
        printf("Time Estimated: 0 Minutes");
    else if(w <= 2000)
        printf("Time Estimated: 25 Minutes");
    else if(w <= 4000)
        printf("Time Estimated: 35 Minutes");
    else if(w <= 7000)
        printf("Time Estimated: 45 Minutes");
    else
        printf("OVERLOADED");

    return 0;
}
