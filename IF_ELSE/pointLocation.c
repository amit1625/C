#include<stdio.h>
int main(){
    int x,y;
    printf("enter the coordinates :");
    scanf("%d %d",&x,&y);
    if(x==0 && y==0){
        printf(" the point is origin");
    }
    else if(x==0){
        printf("lies y-axis");
    }
    else if(y==0){
        printf("lies x-axis");
    }
    else{
        printf("the point does not lies in axis");
    }
    return 0;
}