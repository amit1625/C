#include<stdio.h>
int main(){
    int n;
    printf("Enter number :");
    scanf("%d",&n)    ;
    // 1 1 2 3 5 8 13 21 .......upto nth number
    int a=1,b=1,sum=1;
    for(int i=1;i<=n-2;i++){
        sum=a+b;
        a=b;
        b=sum;
    }
    printf(" The %dth fibonacci is %d",n,sum);
}