#include <stdio.h>

int main()
{
    int n = 5;
    int p[10] = {3, 3, 2, 5, 1};
    int w[10] = {10, 15, 10, 12, 8};
    int W = 10;

    int cur_w = W;
    float tot_v = 0;
    int i, maxi;
    int used[10];

    for (i = 0; i < n; i++)
        used[i] = 0;

    while (cur_w > 0)
    {
        maxi = -1;

        for (i = 0; i < n; i++)
        {
            if ((used[i] == 0) &&
                (maxi == -1 || (float)w[i] / p[i] > (float)w[maxi] / p[maxi]))
            {
                maxi = i;
            }
        }

        used[maxi] = 1;

        if (p[maxi] <= cur_w)
        {
            cur_w -= p[maxi];
            tot_v += w[maxi];

            printf("Added item %d completely (value=%d, weight=%d). Space left: %d\n",
                   maxi + 1, w[maxi], p[maxi], cur_w);
        }
        else
        {
            float fraction = (float)cur_w / p[maxi];
            tot_v += fraction * w[maxi];

            printf("Added %.2f fraction of item %d\n", fraction, maxi + 1);

            cur_w = 0;
        }
    }

    printf("\nTotal value in bag = %.2f\n", tot_v);

    return 0;
}