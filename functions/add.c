#include<stdio.h>
int add(int x,int y){
    return x+y;
}
int main(){
    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    int b;
    printf("Enter b number :");
    scanf("%d",&b);
    int sum=add(a,b);
    printf("%d",sum);
    return 0;
}
