#include<stdio.h>
#define F 3
#define R 16
int main(){
    int frames[F];
    int ref[]= {12,15,12,18,6,8,11,12,19,12,6,8,12,15,19,8};    
    int i,j,k,found,fault=0,replace,far,next,pos;
    
    for(i=0;i<F;i++){
        frames[i]=-1;
    }
    printf("Step\tPage\tFrames\t\tFault\n");
    
    for(i=0;i<R;i++){
        found=0;
        
        for(j=0;j<F;j++){
            if(frames[j]==ref[i]){
                found=1;
                break;
            }
        }
        if(!found){
            int empty=-1;
            for(j=0;j<F;j++){
                if(frames[j]==-1){
                    empty=j;
                    break;
                }
            }
            
            if(empty != -1){
                frames[empty]=ref[i];   
            }else{
                far=-1;
                replace=-1;
                for(j=0;j<F;j++){
                    next=-1;
                    for(k=i+1;k<R;k++){
                        if(frames[j]==ref[k]){
                            next=k;
                            break;
                        }
                }
                if(next==-1){
                    replace=j;
                    break;
                }
                if(next>far){
                    far=next;   
                    replace=j;
                }
            }
        }
            fault++;
        }
        printf("\t%d\t%d\t",i+1,ref[i]);
        for(j=0;j<F;j++){
            if(frames[j]!= -1){
                printf("  %d",frames[j]);
            }else{
                printf("  - ");
            }
        }
        
        if(found){
            printf("\t<- no fault\n");
        }else{
            printf("\t<- fault\n");
            
        }
        }
       
    
     printf("totoal fault:%d",fault);
        return 0;
}
        
    