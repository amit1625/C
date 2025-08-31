#include<stdio.h>
int main(){
    int n;
    printf("enter number :");
    scanf("%d",&n);
    if(n%5==0 || n%3==0){
        if(n%15!=0){
            printf("number divisible by 3 or 5 but not fifteen");
    }
    else{
        printf("number is divisible by 15");
    }
    }
    else{
        printf("not divisible by 5 or 3");
    }
    return 0;
}