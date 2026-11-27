#include <stdio.h>
int main(){
    int physics, chemistry, maths;
    float avg_percent;
    printf("-------Student Result Dashboard-------\n");
    printf("\tEnter your marks out of 100\n");
    printf("Enter physics marks: ");
    scanf("%d", &physics);
    printf("Enter chemistry marks: ");
    scanf("%d", &chemistry);
    printf("Enter maths marks: ");
    scanf("%d", &maths);
    avg_percent=(physics+maths+chemistry)/3;
    if (physics<0 || physics>100 || chemistry<0|| chemistry>100 || maths<0 || maths>100 ){
        printf("ERROR!! Please Enter marks out of 100");
    }
    else{
        printf("\tStudent obtained marks.\n");
        printf("\tYour percent is %.2f\n", avg_percent);
        if (avg_percent>=50){
            printf("Congrats you are Eligible for Admission.");
        }
        else{
            printf("Sorry, You are not eligible for Admission.");
        }
    }
    return 0;
}
