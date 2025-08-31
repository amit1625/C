#include<stdio.h>
struct Student{
    int id;
    char name[50];
    float marks;
};
int main(){
    struct Student s1={101,"amit", 87.8};
    struct Student*ptr;
    ptr=&s1;

    printf("Student Details : \n");
    printf("id %d\n",ptr->id);
    printf("name %s\n",ptr->name);
    printf("marks %f\n",ptr->marks);

    ptr->marks=90.0;
    printf("\nUpdated marks %2f\n", ptr->marks);
    return 0;
}