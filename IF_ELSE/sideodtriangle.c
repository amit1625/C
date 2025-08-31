#include<stdio.h>
int main(){
    int a;
    printf("enter a side :");
    scanf("%d",&a);
    int b;
    printf("enter b side :");
    scanf("%d",&b);
    int c;
    printf("enter c side :");
    scanf("%d",&c);
    if(a+b > c && b+c >a && c+a >b){
        printf("valid triangle");
    }
    else{
        printf("invalid triangle");
    }
}