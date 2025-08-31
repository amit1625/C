#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter a number :");
    scanf("%d",&a);
    printf("enter b number :");
    scanf("%d",&b);
    printf("enter c number :");
    scanf("%d",&c);
    if(a>b){    // b is out of race
        if(a>c){
            printf("a is greatest number");
        }
        else{  //a<c
            printf("c is greatest number");
        }
    }
        else{ // b>a   -> a ab sabse bada to nhi h
            if (b>c){
                printf("b is greatest number");
            }
            else{
                printf("c is greatest number");
            }
    }
    return 0;
}