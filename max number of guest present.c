#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);

    int E[T], L[T];

    for (int i = 0; i < T; i++)
    {
        scanf("%d", &E[i]);
    }

    for (int i = 0; i < T; i++)
    {
        scanf("%d", &L[i]);
    }

    int guests = 0;
    int maximum = 0;

    for (int i = 0; i < T; i++)
    {
        guests = guests + E[i] - L[i];

        if (guests > maximum)
        {
            maximum = guests;
        }
    }

    printf("%d", maximum);

    return 0;
}
