#include<stdio.h>
void fun(){
    printf("hello");
}
int main(){
    void fun();
    fun();
    return;
}