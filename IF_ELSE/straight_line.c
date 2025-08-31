#include<stdio.h>
int main(){
    double x1,y1,x2,y2,x3,y3;
    double m1=(y2-y1)/(x2-x1);
    double m2=(y3-y2)/(x3-x2);
    printf("enter numbers :");
    scanf("%d%d",&m1,&m2);
    if (m1==m2){
        printf("this is slop line");
    }
    else{
        printf("this is not slop line");
    }

    return 0;
}    // some error