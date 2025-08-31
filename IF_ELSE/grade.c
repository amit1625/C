#include<stdio.h>
int main(){
    int n;
    printf(" enter number :");
    scanf("%d",&n);
    // more than 80 ->A
    // more then 60 -> B
    // more than 40 ->C
    //less than 40 ->D

    if(n>80 ){
        printf(" A grade");
    }
    else if(n<=80 && n>60){
        printf(" B grade");
    } else if(n<=60 && n>40){
        printf(" C grade");
    }
    else{
        printf(" D grade");
    }
    return 0;

}