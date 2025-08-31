#include<stdio.h>
int main(){
    int n;
    printf("enter numbers :");
    scanf("%d ",&n);
    // 1+2+3+4+%.....n terms
    int sum =0;
    for (int i =1;i<=n;i++){
        sum=sum+i;
    }
    printf("the sum is %d",sum);

}