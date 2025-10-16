#include <stdio.h>

int main() {
    int n, i, total_max = 0;
    
    printf("Enter number of processes: ");
    scanf("%d", &n);
    
    int max[n];
    
    for(i = 0; i < n; i++) {
        printf("Enter maximum  P%d: ", i+1);
        scanf("%d", &max[i]);
        total_max += max[i];
    }
    
    int min_resources = total_max - (n - 1);
    
    printf("Min. resources to avoid deadlock: %d\n", min_resources);
    
    return 0;
}
