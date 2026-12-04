#include <stdio.h>
int main(){
    int n,i,off,on,final=0,peak=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d %d",&off,&on);
        final=final-off;
        final=final+on;
        if(final>peak){
            peak=final;
        }
    } printf("%d %d",peak,final);
}