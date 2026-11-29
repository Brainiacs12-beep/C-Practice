#include <stdio.h>

int main(){

  //Write a program to determine whether a student has passed or failed. To pass, a
// student requires a total of 40% and at least 33% in each subject. Assume there are
// three subjects and take the marks as input from the user
  int marks1, marks2, marks3;
//   int value_of_prernas_marks;
//   printf("%d", value_of_prernas_marks);
//   i can do this by typing "vops"
  printf("Enter the marks of subject 1:\n");
  scanf("%d", &marks1);
  printf("Enter the marks of subject 2:\n");
  scanf("%d", &marks2);
  printf("Enter the marks of subject 3:\n");
  scanf("%d", &marks3);
  printf("The marks of subject 1 is %d\n", marks1);
  printf("The marks of subject 2 is %d\n", marks2);
  printf("The marks of subject 3 is %d\n", marks3);
  if(marks1<33||marks2<33||marks3<33){
      printf("You ar failed");

  }
  else if ((marks1+marks2+marks3)/3 <40){
      printf("You are failed due to less percentage");
  }
  else{
      printf("You are passed");
  }
  return 0;
}