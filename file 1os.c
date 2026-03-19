#include <stdio.h>
#include <string.h>

int main() {
    int n, i, time = 0, completed = 0, min_index;
    
    printf("Enter number of processes:\n");
    scanf("%d", &n);

    char pid[n][10];
    int at[n], bt[n], rt[n], wt[n], tat[n], ct[n];
    
    
    for(i = 0; i < n; i++) {
        scanf("%s %d %d", pid[i], &at[i], &bt[i]);
        rt[i] = bt[i];  
    }

    int min_rt;
    int found;

    
    while(completed < n) {
        min_rt = 9999;
        found = 0;

        for(i = 0; i < n; i++) {
            if(at[i] <= time && rt[i] > 0 && rt[i] < min_rt) {
                min_rt = rt[i];
                min_index = i;
                found = 1;
            }
        }

        if(!found) {
            time++;
            continue;
        }

        rt[min_index]--;

        if(rt[min_index] == 0) {
            completed++;
            ct[min_index] = time + 1;
            tat[min_index] = ct[min_index] - at[min_index];
            wt[min_index] = tat[min_index] - bt[min_index];
        }

        time++;
    }

    float total_wt = 0, total_tat = 0;

    
    printf("\nWaiting Time:\n");
    for(i = 0; i < n; i++) {
        printf("%s %d\n", pid[i], wt[i]);
        total_wt += wt[i];
    }

    printf("Turnaround Time:\n");
    for(i = 0; i < n; i++) {
        printf("%s %d\n", pid[i], tat[i]);
        total_tat += tat[i];
    }

    printf("Average Waiting Time: %.1f\n", total_wt / n);
    printf("Average Turnaround Time: %.1f\n", total_tat / n);

    return 0;
}
