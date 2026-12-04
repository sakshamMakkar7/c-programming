#include <stdio.h>5 
int main(){
    int days,attendance,count=0;
    float per;
    scanf("%d",&days);
    for(int i= 1;i <=days;i++){
        scanf("%d",&attendance);
            if(attendance==1){
                //printf("%d",++count);
                count++;
            }
            
    } per= count*100/days;
    printf("Present: %d,Percentage: %.2f%%",count,per);
}