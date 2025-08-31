#include<stdio.h>
int main(){
    int n;
    printf("enter the number :");
    scanf("%d",&n);
    // ternary operator
    // expression1 ? expression2 :  expression3
    n%2==0 ? printf("even number") : printf("odd number");
    // or 
    // if(n%2==0){
    //     printf("even number");
    // }
    // else{
    //     printf("odd number");
   // }

}