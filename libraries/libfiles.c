#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
int main(){
    int x = -35;
    char myword[] = "welcome";
    char destinationword[strlen(myword)];
    int b= 6;
    float c= 8.1;
    printf("Actual value is %d\n",x);
    printf("Absolute value is %d\n",abs(x));
    printf("%d\n",strlen(myword));
    printf("%zu\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("Destination word is %s\n",destinationword);
    (strcmp(destinationword,myword)==0)?printf("Equal\n"):printf("Not Equal\n");
    printf("Square of a number %.0f\n",pow(b,2));
    printf("cube of a number is %.0f\n",pow(b,3));
    printf("Ceil %.0f\n",ceil(c));
    printf("Floor %.0f\n",floor(c));
    (isalpha('A'))?printf("Alphabet\n"):printf("NOT an Alphabet");
    (isalpha(4))?printf("Alphabet"):printf("Not an Alphabet");

}