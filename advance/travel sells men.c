#include <stdio.h>

int matrix[25][25], visited[25], limit, cost = 0;

int tsp(int c)
{
    int count, nearest_city = 999;
    int minimum = 999, temp = 0;

    for (count = 0; count < limit; count++)
    {
        if ((matrix[c][count] != 0) && (visited[count] == 0))
        {
            if (matrix[c][count] < minimum)
            {
                minimum = matrix[c][count];
                temp = matrix[c][count];
                nearest_city = count;
            }
        }
    }

    if (minimum != 999)
    {
        cost += temp;
    }
    return nearest_city;
}

void minimum_cost(int city)
{
    int nearest_city;
    visited[city] = 1;
    printf("%d -> ", city + 1);

    nearest_city = tsp(city);

    if (nearest_city == 999)
    {
        nearest_city = 0;
        printf("%d", nearest_city + 1);
        cost += matrix[city][nearest_city];
        return;
    }

    minimum_cost(nearest_city);
}

int main()
{
    int i, j;

    printf("Enter the total number of cities: ");
    scanf("%d", &limit);

    printf("Enter the cost matrix:\n");
    for (i = 0; i < limit; i++)
    {
        for (j = 0; j < limit; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
        visited[i] = 0;
    }

    printf("\nThe Path is:\n");
    for (i = 0; i < limit; i++)
    {
        for (j = 0; j < limit; j++)
        {
            printf("\t%d", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\n\nPath:\t");
    minimum_cost(0);

    printf("\n\nMinimum cost is %d\n", cost);

    return 0;
}