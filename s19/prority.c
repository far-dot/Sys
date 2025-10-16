#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>

#define IO_WAIT 2
#define M 10

int main()
{
    srand(time(0));
    int arr[M], bt[M], CT[M], tat[M], wt[M], pri[M], process[M];
    bool done[M];
    int time = 0, i, n, complete = 0, t;
    float t_tat = 0, t_wt = 0;

    printf("enter n:");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter at and bt and pri for P%d: ", i + 1);
        scanf("%d %d %d", &arr[i], &bt[i], &pri[i]);
        process[i] = i + 1;
        done[i] = false;
    }

    printf("Gnatt chart");

    while (complete < n)
    {
        int min_p = INT_MAX;
        int idx = -1;

        for (i = 0; i < n; i++)
        {
            if (arr[i] <= time && !done[i] && pri[i] < min_p)
            {
                idx = i;
                min_p = pri[i];
            }
        }
        if (idx != -1)
        {
            printf("P%d(%d-%d)", process[idx], time, time + bt[idx]);

            time += bt[idx];
            CT[idx] = time;
            tat[idx] = CT[idx] - arr[idx];
            wt[idx] = tat[idx] - bt[idx];
           done[idx] = true;
           complete++;
           
           t_tat += tat[idx];
           t_wt += wt[idx];
           
           time += IO_WAIT;
              bt[idx] = rand() % 10 + 1;
        }
        else
        {
            time++;
        }
    }

    printf("\nP\tAT\tBT\tPri\tCT\tTAT\tWT");
    for (i = 0; i < n; i++)
    {
        printf("\n%d\t%d\t%d\t%d\t%d\t%d\t%d", process[i], arr[i], bt[i], pri[i], CT[i], tat[i], wt[i]);
    }
    printf("\nt_tat:%2f", t_tat / n);
    printf("\n_wt:%2f", t_wt / n);
}
