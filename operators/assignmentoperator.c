#include <stdio.h>
int main(){
    int a=10;
    int c= 20;
    char b='a';
    printf("%d\n",a);
   // a=a+2;
   a+=2;
   printf("%d\n",a);
   printf("%d\n",sizeof(a));
   printf("%d\n",sizeof(b));
   int d = (a>c)?a:c;
   printf("%d\n",d);
   printf("%f\n",(float)a);
   printf("%d\n",a);
   int *f= &a;
   printf("%d\n",&a);
   printf("%d\n",f);
   printf("%d\n",*f);
}