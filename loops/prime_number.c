#include<stdio.h>
int main(){
    int n;
    printf(" enter number :");
    scanf("%d ",&n);
    int a=0;
    for (int i=1;i<=n-1;i++){
        if(n%i==0){ // i is a factor of n
            printf("the given number is composite\n ");
            break;
    }
    }
    if(a==0) printf("the given number is prime\n");
    else printf("the given numbwe is composite\n");
return 0;
}