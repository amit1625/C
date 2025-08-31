#include<stdio.h>
void england(){
    printf("Yor are in England\n");
    return;
}
void australia(){
    printf("You are in austrlia\n");
    england();     // calling england
    return;
}
void india(){
    printf("You are in indian\n");
    australia();   // calling austrlia
    return;
}
int main(){
    india();   // calling india
    return 0;
}