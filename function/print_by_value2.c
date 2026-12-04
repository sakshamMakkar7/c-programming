#include <stdio.h>
int changevalue(int *x){
    *x=121;
}
int main(){
    int x=35;
    printf("%d\n",x);
    changevalue(&x);
    printf("%d\n",x);
}