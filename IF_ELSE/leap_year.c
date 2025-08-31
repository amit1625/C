#include<stdio.h>
int main(){
    int n;
    printf("enter year :");
    scanf("%d",n);
    if(n%4==0){
        printf("this is leap year");
    }
    else{
        printf("this is not leap year");
    }
}