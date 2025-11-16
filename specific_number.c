#include <stdio.h>
#include <stdlib.h>

int main (){
    int number , ab , cd ;
    printf("Enter a 4 digits number , if the numbers first two digits as a 2 digits number and the last two numbers as a 2 digits number sum is equal to the number , we called this number as a specific number :\n");
    scanf("%d",&number);
    ab = number / 100;
    cd = number % 100;
    if ( ( ab + cd)* ( ab + cd) == number ){
        printf("this is a specific number \n");
    }
    else {
        printf("this is not a specific number \n");
    }













return 0;    
}











