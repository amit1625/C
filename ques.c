#include<stdio.h>
int main(){
    int i,j,k,n=4;
    for(i=0;i<n;i++){
        for(j=i-1;j<i+1;j++){
            for(k=0;k<=j;k++){
                printf("%d",k);
            }    
            printf("\n");

        }
    }
        return 0;

    
}