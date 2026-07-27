#include <stdio.h>

int main()
{
    int jar = 10, order;

    scanf("%d", &order);

    if(order > 5 || order > jar)
        printf("INVALID INPUT");
    else
    {
        jar = jar - order;
        printf("NUMBER OF CANDIES SOLD : %d\n", order);
        printf("NUMBER OF CANDIES LEFT : %d", jar);
    }

    return 0;
}
