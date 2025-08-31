#include<stdio.h>
struct Student{
    int math;
    int physics;
    int chemistry;
};
// check eligibility
 void checkEligibility(struct Student s) {
    int total = s.math + s.physics +s.chemistry;

// check condition
if(s.math>=60 && s.physics>=70 &&s.chemistry>=80){
    printf("eligibil");
}
else{
    printf("not eligibil");
}
 }
 int main(){
    struct Student student;

    printf("enter math marks ");
    scanf("%d",&student.math);
    printf("enter physics marks ");
    scanf("%d",&student.physics);
    printf("enter chemistry marks ");
    scanf("%d",&student.chemistry);
    checkEligibility(student);
    return 0;

 }