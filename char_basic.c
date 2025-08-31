#include <stdio.h>                                          
//SHIVAM 
struct student{ 
char name[50]; 
float maths,che,phy; 
}; 
int main(){ 
struct student s1; 
float sum; 
printf("Enter the details of student :\n"); 
printf("Enter name of student :"); 
scanf("%s",&s1.name); 
printf("Enter the maths marks :\n"); 
scanf("%f",&s1.maths); 
printf("Enter the physics marks :\n"); 
scanf("%f",&s1.che); 
printf("Enter the chemistry marks :\n"); 
scanf("%f",&s1.phy); 
sum=s1.maths+s1.che+s1.phy; 
printf("Total marks= %f\n",sum); 
if(s1.maths>=60 && s1.phy>=50 && s1.che >=40 && sum>=200){ 
printf("Congrutulation Students Elligible to qulify"); 
} 
else{ 
printf("Sorry You Not Eligible"); 
} 
return 0; 
} 