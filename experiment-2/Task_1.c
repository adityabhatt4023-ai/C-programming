#include <stdio.h>
int main(){
    int num;
    printf("Enter the number you want to check:");
    scanf("%d", &num);
    if (num%2!=0){
        printf("The Number You Entered is Odd number.....");
    }
    else{
        printf("This is an EVEN number..");
    }
}

