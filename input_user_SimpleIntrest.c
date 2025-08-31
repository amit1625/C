#include<stdio.h>
int main(){
    float p,r,t,si;
    printf("enter number p");
    scanf("%f",&p);
    printf("enter number r");
    scanf("%f",&r);
    printf("enter number t");
    scanf("%f",&t);
    si=p*r*t/100;
    printf(" simple intrest %f",si);
    return 0;
}