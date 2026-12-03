#include <stdio.h>

int main(){

    int i = 0;
    while(i<9){
        printf("The value of i is %d\n", i);
        i = i + 1;
    }
    return 0;
}
// for infinte loop just remove the condition in while loop and it will run forever.
//to stop enter ctrl+c in terminal.