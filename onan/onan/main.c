#include <stdio.h>

int main(){
int age = 23;
int a = 10;
float b = 5.5;
char c = 'A';
printf("Enter your age\n");
scanf("%d", &age);
printf("Your new age is %d\n", age);
//operators
int sum = age + 3;
printf("Age plus three is: %d\n", sum);
printf("Enter variable a:\n");
scanf("%d", &a);
printf("Enter variable b:\n");
scanf("%d", &b);
//conditional statements ie statements and switch
if(a>b) {
    printf("A is greater\n");
}if(a == b){
    printf("Equal");
}else{
    printf("Not Equal\n");
}
int marks;
printf("Enter your marks\n");
scanf("%d", &marks);
if (marks > 70){
    printf("you are a guinius\n");
}else if(marks < 50){
    printf("Work hard");
}else{
    printf("Safe journey");
}


    return 0;
}
