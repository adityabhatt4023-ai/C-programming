#include <stdio.h>

int fib(int n){
    if (n<=0){
        return 0;
    }
    else if (n==1){
        return 1;
    }
    else {
        return fib(n-1) + fib(n-2);
    }
}

int main(){
    int terms;
    int i;
    printf("Enter the value you want fibonacci series for :");
    scanf("%d",&terms);
    printf("\nYour Fibonacci series upto %d terms is \n", terms);
    for (i=0;i<terms;i++){
        printf("%d \t", fib(i));
    }
    printf("\n");
    return 0;
}
