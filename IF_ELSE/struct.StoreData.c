#include<stdio.h> 
int main() 
{ 
    int x,y,z; 
    printf("Enter two integer\nx:"); 
    scanf("%d",&x); 
    printf("\nz:"); 
    scanf("%d",&z); 
    y=x++ + ++x; 
    printf("y=x++ + ++x= %d\n",y); 
    y=0; 
    y=++x + ++x; 
    printf("y=++x + ++x= %d\n",y); 
    y=0; 
    y=++x + ++x + ++x; 
    printf("y=++x + ++x + ++x= %d\n",y);  
 
    y=0; 
    y=x>z; 
    printf("y=x>z= %d\n",y); 
    y=0; 
    y=x>z?x:z; 
    printf("y=x>z? x:z= %d\n",y); 
    y=0; 
    y=x&z; 
    printf("y=x&z = %d\n",y); 
    y=0; 
    y=x>>2+z<<1; 
    printf("y=x>>2+z<<1= %d\n",y); 
    return 0; 
}         