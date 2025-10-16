#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>
#include <time.h>

#define MAX 10
#define IO_WAIT 2

int main() {
    srand(time(0)); // Seed random for next CPU burst

    int n, i;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int arrival[MAX], burst[MAX], priority[MAX], completion[MAX];
    int tat[MAX], wt[MAX], process[MAX];
    bool done[MAX];

    // Input process details
    for(i = 0; i < n; i++) {
        process[i] = i + 1;
        done[i] = false;
        printf("Enter arrival time, first CPU burst, and priority for P%d: ", i+1);
        scanf("%d %d %d", &arrival[i], &burst[i], &priority[i]);
    }

    int time = 0;    // Current system time
    int completed = 0;
    float total_tat = 0, total_wt = 0;

    printf("\nGantt Chart:\n");

   while(completed < n) {
    int idx = -1;
    int min_pri = INT_MAX;

    // Find process with highest priority that has arrived
    for(i = 0; i < n; i++) {
        if(!done[i] && arrival[i] <= time && priority[i] < min_pri) {
            min_pri = priority[i];
            idx = i;
        }
    }

    if(idx != -1) {
        printf("P%d(%d-%d) ", process[idx], time, time + burst[idx]);

        time += burst[idx];              // CPU execution
        completion[idx] = time;          // Completion time
        tat[idx] = completion[idx] - arrival[idx];
        wt[idx] = tat[idx] - burst[idx];
        done[idx] = true;
        completed++;

        total_tat += tat[idx];
        total_wt += wt[idx];

        time += IO_WAIT; // Fixed I/O wait after execution
        burst[idx] = rand() % 10 + 1; // Random next CPU burst (stored for later)
    } else {
        time++; // If no process arrived yet
    }
}

    // Display table