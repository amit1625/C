#include<stdio.h>
int main(){
    int n;
    printf("enter numbers :");
    scanf("%d ",&n);
    // 1-2+3-4+5.....n terms
    // odd number -> add
    // even number ->subtract
    int sum =0;
    for (int i =1;i<=n;i++){
        if(i%2!=0 ) {
            sum =sum+i;
        }
        else{
             sum =sum-i;
        }
    }
    printf("the sum is %d",sum);

} 