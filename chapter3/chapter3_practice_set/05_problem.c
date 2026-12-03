// Write a program to determine whether a character entered by the user is lowercase or
// not.
// https://www.cs.cmu.edu/~pattis/15-1XX/common/handouts/ascii.html
#include <stdio.h>
//Ascii value
int main(){
    char ch = 'a';
    printf("The character is %c\n", ch);
    printf("The value of character is %d\n", ch);

//range from 97 to 122 they are lowercase characteer
if(ch>=97 && ch<=122){
    printf("The character is lowercase\n");   
}
else{
    printf("The character is not lowercase\n");
}
    return 0;
}
//ASCII Value is characters scorresponding integer value
