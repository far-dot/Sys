#include<stdio.h>
#include<stdlib.h>

#define M 10
#define IO_WAIT 2

int main() {
    int at[M], bt[M], rem_bt[M], wt[M], ct[M], tat[M], process[M];
    int n, i, time = 0, done = 0, tq;
    float t_tat = 0.0, t_wt = 0.0;

    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter tq: ");
    scanf("%d", &tq);

    for (i = 0; i < n; i++) {
        printf("Enter AT and BT for P%d: ", i + 1);
        scanf("%d %d", &at[i], &bt[i]);
        rem_bt[i] = bt[i];
        process[i] = i + 1;
    }

    printf("\nGant chart:\n");

    while (done < n) {
        int exc = 0;
        for (i = 0; i < n; i++) {
            if (at[i] <= time && rem_bt[i] > 0) {
                exc = 1;

                if (rem_bt[i] > tq) {
                    printf("P%d(%d-%d) ", process[i], time, time + tq);
                    time += tq;
                    rem_bt[i] -= tq;
                } else {
                    printf("P%d(%d-%d) ", process[i], time, time + rem_bt[i]);
                    time += rem_bt[i];
                    rem_bt[i] = 0;

                    
                    time += IO_WAIT;
                    ct[i] = time;
                    tat[i] = ct[i] - at[i];
                    wt[i] = tat[i] - bt[i];
                    t_tat += tat[i];
                    t_wt += wt[i];
                    done++;

                
                    bt[i] += (rand() % 10 + 1);
                }
            }
        }
        if (!exc)
            time++;
    }

    printf("\n\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%d\t%d\t%d\t%d\t%d\n",
               process[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage TaT Time: %.2f", t_tat / n);
    printf("\nAverage WT Time: %.2f\n", t_wt / n);

    return 0;
}
