#include<stdio.h>
int main(){
    int n;
    printf("enter number :");
    scanf("%d",&n);
    int sum=0;
    int lastDigit=0;
    while(n!=0){
        if(n%2==1)
        lastDigit=n%10;
        sum=sum+lastDigit;
        n=n/10;
    }
    printf("the number of digit %d",sum);
    }
    // some error