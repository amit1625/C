#include<stdio.h>
int main(){
    int cp;printf("enter cost price :");
    scanf("%d",&cp);
    int sp;
    printf("Enter selling price :");
    scanf("%d",&sp);
    if(cp>sp){
        printf("loss");
    }
    else if(sp>cp){
        printf("profit");
    }
    else{
        printf("no loss no profit");
    }
}