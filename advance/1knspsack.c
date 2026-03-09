#include <stdio.h>
int max(int a, int b)
{
    return a > b ? a : b;
}
int knapsack(int W, int wt[], int val[], int n)
{
    int i, w;
    int Knap[n + 1][W + 1];
    for (i = 0; i <= n; i++)
    {
        for (w = 0; w <= W; w++)
        {
            if (i == 0 || w == 0)
            {
                Knap[i][w] = 0;
            }
            else if (wt[i - 1] <= w)
            {
                Knap[i][w] = max(val[i - 1] + Knap[i - 1][w - wt[i - 1]], Knap[i - 1][w]);
            }
            else
            {
                Knap[i][w] = Knap[i - 1][w];
            }
        }
    }
    return Knap[n][W];
}
int main()
{
    int val[] = {20, 25, 40};
    int wt[] = {25, 20, 30};
    int W = 50;
    int n = sizeof(val) / sizeof(val[0]);
    printf("%d", knapsack(W, wt, val, n));
    return 0;
}
