#include <stdio.h>

int main(){

    int a = 6;
    printf("Enter a: ");
    scanf("%d", &a);
    switch(a){
        case 1:
            printf("You entered the value 1\n");
            break;
        case 2:
            printf("You entered the value 2\n");
            break;
        case 3:
            printf("You entered the value 3\n");
            break;
        default:
            printf("You entered an invalid value\n");
    }
    return 0;
}//if we don't use break statement then it will execute all the cases after the case which is true.