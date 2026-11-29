#include <stdio.h>

int main(){

// Write a program to find grade of a student given his marks based on below:
// Marks Range
// 90 – 100 ⇒ A
// 80 – 90 ⇒ B
// 70 – 80 ⇒ C
// 60 – 70 ⇒ D
// 50 – 60 ⇒ E
// <50 ⇒ F
char c;
int marks;
printf("Enter the marks: ");
scanf("%d", &marks);
if(marks<=100 && marks>=90){
    printf("THe grade is A");
}
else if(marks<=90 && marks>=80){
    printf("The grade is B");
}
else if(marks<=80 && marks>=70){
    printf("The grade is C");
}
else if(marks<=70&& marks>=60){
    printf("The grade is D");
}
else if(marks<=60&& marks>=50){
    printf("The grade is E");
}
else{
    printf("The grade is F");
}
return 0;
}