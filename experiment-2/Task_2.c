#include <stdio.h>
int main(){
    int num1,num2,temp,sum;
    sum=0;
    printf("Enter starting number:");
    scanf("%d", &num1);
    printf("Enter ending number:");
    scanf("%d", &num2);
    if (num1>num2){
            temp = num1;
            num1 = num2;
            num2 = temp;
    }
    for (int i=num1; i<=num2; i++){
        if (i%2!=0){
            sum+=i;

        }
    }
    printf("sum of all the Odd numbers between %d and %d is %d",num1,num2,sum);
    return 0;
}

