#include<stdio.h>
int main(){
    int n;
    printf("enter number :");
    scanf("%d",&n);
    if(n>99 && n<1000){
        printf("three digit number");
    }
    else{
        printf("not three digit number");
    }
}