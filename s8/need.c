#include<stdio.h>

int main(){
    int n,m,i,j;

    printf("Enter n:");
    scanf("%d",&n);
    printf("Enter m:");
    scanf("%d",&m);

    int need[n][m],alloc[n][m],max[n][m];

    for(i=0;i<n;i++){
        printf("alloc P%d:",i+1);
        for(j=0;j<m;j++){
            printf("R%d:",j+1);
            scanf("%d",&alloc[i][j]);
        }
    }

    for(i=0;i<n;i++){
        printf("max P%d:",i+1);
        for(j=0;j<m;j++){
            printf("R%d:",j+1);
            scanf("%d",&max[i][j]);
        }
    }

    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            need[i][j]=max[i][j]-alloc[i][j];
        }
    }

    printf("Need matrix\n");
     for(i=0;i<n;i++){
         printf("\n");
        for(j=0;j<m;j++){
            printf("%d\t",need[i][j]);
        }
    }
    return 0;
}