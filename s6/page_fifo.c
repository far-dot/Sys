#include<stdio.h>

#define F 3
#define P 15

int main(){
    int refstr[P]= {3, 4, 5, 6, 3, 4, 7, 3, 4, 5, 6, 7, 2, 4, 6},frames[F];
    int i,j,k,found,fault=0,pos=0;
      printf("Step\tPage\tFrames\tPage Fault\n");
    for(i=0;i<F;i++){
        frames[i]=-1;
    }
    
    for(i=0;i<P;i++){
        found=0;
        for(j=0;j<F;j++){
            
            if(frames[j]==refstr[i]){
                found=1;
                break;
            }
        }
        
        if(!found){
            frames[pos]=refstr[i];
            pos=(pos+1)%F;
            fault++;
        }
        
        printf("%2d\t\t%2d\t\t",i+1,refstr[i]);
        for(k=0;k<F;k++){
            if(frames[k]!=-1){
                printf("%d ",frames[k]);
            }else{
                printf("- ");
            }
            
            
        }
         if(found){
                 printf("\t<- No F\n");
             }else{
                 printf("\t<- F\n");
                 
             }
        
    }
    printf("T:%d",fault);
}