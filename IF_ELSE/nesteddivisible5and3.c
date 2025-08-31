#include<stdio.h>
int main(){
    int n;
    printf("enter number :");
    scanf("%d",&n);
    if(n%5==0){
        if(n%3==0){
            printf("divisible by 3 and 5");
        }
        else{
            printf("not divisible by 3 and 5");
        }
    }
    else{
        printf(" not divisible by 3 and 5");
    }
}