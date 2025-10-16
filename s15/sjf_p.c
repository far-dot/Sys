#include <stdio.h>
#include <stdlib.h>

#define M 10
#define IO_WAIT 2

int main() {
    int n, at[M], bt[M], rem_bt[M], ct[M], tat[M], wt[M], process[M];
    int time = 0, done = 0, min_idx;
    float t_tat = 0, t_wt = 0;
    int shortest, found;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter Arrival time and CPU Burst for P%d: ", i + 1);
        scanf("%d%d", &at[i], &bt[i]);
        rem_bt[i] = bt[i];
        process[i] = i + 1;
    }

    printf("\nGantt Chart:\n");

    while (done < n) {
        shortest = 9999;
        found = 0;
        min_idx = -1;

        for (int i = 0; i < n; i++) {
            if (at[i] <= time && rem_bt[i] > 0 && rem_bt[i] < shortest) {
                shortest = rem_bt[i];
                min_idx = i;
                found = 1;
            }
        }

        if (!found) {
            time++;
            continue;
        }

        printf("P%d(%d-%d) ", process[min_idx], time, time + 1);
        rem_bt[min_idx]--;
        time++;

        if (rem_bt[min_idx] == 0) {
            rem_bt[min_idx] = 0;
            time += IO_WAIT; 
            ct[min_idx] = time;
            tat[min_idx] = ct[min_idx] - at[min_idx];
            wt[min_idx] = tat[min_idx] - bt[min_idx];
            t_tat += tat[min_idx];
            t_wt += wt[min_idx];
            done++;

            bt[min_idx] += (rand() % 5 + 1);
        }
    }

    printf("\n\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%d\t%d\t%d\t%d\t%d\n",
               process[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Turnaround Time = %.2f", t_tat / n);
    printf("\nAverage Waiting Time = %.2f\n", t_wt / n);

    return 0;
}
