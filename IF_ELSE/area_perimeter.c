// length and breadth of a rectangle write a program to find wheather the area of the rectangle is grater then its perimeter
#include<stdio.h>
int main(){
    int l;
    printf("enter length :");
    scanf("%d",&l);
    int b;
    printf("enter breadth :");
    scanf("%d",&b);
    int area=l*b;
    int p =2*(l+b);
    if (area>p){
        printf("area is greater than parameter");
    }
    else{
        printf("area is not greater than parameter");
    }
    return 0;

}