#include<stdio.H>
int main(){
    int n;
    printf("enter number :");
    scanf("%d",&n);
    int fact=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
        printf("the factorial %d is %d\n :",i,fact);
    }
}