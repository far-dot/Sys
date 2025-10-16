#include <stdio.h>
#include <stdbool.h>

#define MAX 100

int main() {
    int n = 3;
    int ref[] = {12,15,12,18,6,8,11,12,19,12,6,8,12,15,19,8};
    int ref_len = 16;
    
    int frames[n];
    int i, j, k, page_faults = 0;
    
 
    for(i=0;i<n;i++)
        frames[i] = -1;
    
    printf("Step\tPage\tFrames\tPage Fault\n");
    
    for(i=0;i<ref_len;i++){
        int page = ref[i];
        bool hit = false;
        
        
        for(j=0;j<n;j++){
            if(frames[j] == page){
                hit = true;
                break;
            }
        }
        
        if(!hit){
            page_faults++;
            
        
            bool placed = false;
            for(j=0;j<n;j++){
                if(frames[j]==-1){
                    frames[j] = page;
                    placed = true;
                    break;
                }
            }
            
          
            if(!placed){
                int farthest = -1, index = -1;
                for(j=0;j<n;j++){
                    int next_use = -1;
                    for(k=i+1;k<ref_len;k++){
                        if(ref[k] == frames[j]){
                            next_use = k;
                            break;
                        }
                    }
                    if(next_use == -1) {
                        index = j;
                        break;
                    }
                    if(next_use > farthest){
                        farthest = next_use;
                        index = j;
                    }
                }
                frames[index] = page;
            }
        }
        
        printf("%d\t%d\t", i+1, page);
        for(j=0;j<n;j++){
            if(frames[j]!=-1)
                printf("%d ", frames[j]);
            else
                printf("- ");
        }
        printf("\t%s\n", hit ? "No" : "Yes");
    }
    
    printf("\nTotal Page Faults: %d\n", page_faults);
    return 0;
}
