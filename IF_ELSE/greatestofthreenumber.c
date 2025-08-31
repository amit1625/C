#include<stdio.h>
int main(){
    // int a,b,c;
    // printf("enter numbers :");
    // scanf("%d%d%d",&a,&b,&c); 
    // or
    int a;
    printf("enter a number :");
    scanf("%d",&a);
    int b;
    printf("enter b number :");
    scanf("%d",&b);
    int c;
    printf("enter c number :");
    scanf("%d",&c);
    if(a>b && a>c){
        printf("a is greatest number ");
    }
    if(b>a && b>c){
        printf("b is greatest number");
    }
    if(c>a && c>b){
        printf("c is greatest number");
    }
}