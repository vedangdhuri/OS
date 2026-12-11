#include <stdio.h>

int main()
{
    int n, bt[10], rt[10], tq, time = 0;
    int remain, i;

    printf("Enter number of processes: ");
    scanf("%d", &n);
    remain = n;

    for (i = 0; i < n; i++)
    {
        printf("Enter Burst Time of P%d: ", i + 1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    while (remain != 0)
    {
        for (i = 0; i < n; i++)
        {
            if (rt[i] > 0)
            {
                if (rt[i] <= tq)
                {
                    time += rt[i];
                    rt[i] = 0;
                    remain--;
                    printf("P%d completed at time %d\n", i + 1, time);
                }
                else
                {
                    rt[i] -= tq;
                    time += tq;
                }
            }
        }
    }

    return 0;
}
