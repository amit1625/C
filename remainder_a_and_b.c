// ex. take two integer input a and b .a>b , and find the remainder when a is divided by b
#include<stdio.h>
int main(){
    int a,b;
    printf("enter first number");
    scanf("%d",&a);
    printf("enter second number");
    scanf("%d",&b);
    int q=a/b;
    int r = a-(b*q);
    printf("the remainder when %d is divided by %d is : %d",a,b,r);
    return 0;



}