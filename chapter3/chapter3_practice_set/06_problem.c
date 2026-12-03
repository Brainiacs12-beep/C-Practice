#include <stdio.h>

int main(){

//Write a program to find greatest of four numbers entered by the user.
int a = 4, b = 3, c = 6, d = 32;
if(a>b && a>c && a>b){
    printf("a is greater than all %d", a);
}
else if(b>a && b>c && b>d){
    printf("b is greatest %d", b);
}
else if(c>a && c>b && c>d){
    printf("c is greates %d", c);
}
else{
    printf("d is greatest %d", d);
}
return 0;
}