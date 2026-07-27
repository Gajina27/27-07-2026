#include <stdio.h>

int main()
{
    int a[3][3], avg[3], i, j, sum, max = 0;

    for(i = 0; i < 3; i++)
    {
        sum = 0;
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);

            if(a[i][j] < 1 || a[i][j] > 100)
            {
                printf("INVALID INPUT");
                return 0;
            }

            sum += a[i][j];
        }

        avg[i] = sum / 3;

        if(avg[i] > max)
            max = avg[i];
    }

    if(max < 70)
        printf("All trainees are unfit");
    else
    {
        for(i = 0; i < 3; i++)
        {
            if(avg[i] == max)
                printf("Trainee Number : %d\n", i + 1);
        }
    }

    return 0;
}
