#include <stdio.h>

int main()
{
    int in, ex, i;
    float area, cost = 0;

    scanf("%d%d", &in, &ex);

    for(i = 0; i < in; i++)
    {
        scanf("%f", &area);
        cost += area * 18;
    }

    for(i = 0; i < ex; i++)
    {
        scanf("%f", &area);
        cost += area * 12;
    }

    printf("Total estimated Cost : %.1f INR", cost);

    return 0;
}
