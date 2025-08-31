#include<stdio.h>
int main(){
    // 100,97,94,91.....upto positive number
    int a=100;
    for(int i=1;a>0;i++){
        printf("%d ",a);
        a=a-3;
    }
}