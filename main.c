#include <stdio.h>
#include <stdlib.h>

int main()
{
    float num1,num2,num3;
    int i,j;

    printf("Enter the first digit  : ");
    scanf("%f", &num1);
    printf("Enter the second digit : ");
    scanf("%f", &num2);


    float addition1 = num1 + num2 ;
    float multiplication1 = num1 * num2;
    float substraction1 = num1 - num2;
    float division1 = num1/num2;

    float substraction2 = num2 - num1;
    float division2 = num2/num1;



    printf("What is your major number if it's first number then type 1 otherwise type 2 : ");
    scanf("%d", &i);

    if (i==1){

        printf("Number 1 + Number 2 = %.2f\n",addition1);
        printf("Number 1 - Number 2 = %.2f\n",substraction1);
        printf("Number 1 x Number 2 = %.2f\n",multiplication1);
        printf("Number 1 / Number 2 = %.2f\n",division1);


        printf("If you need a third number, Enter 1. Otherwise enter 0 : ");
        scanf("%d",&j);
        if (j==1) {
        printf("Enter the third digit  : ");
        scanf("%f", &num3);
        float addition3 = num1 + num2 + num3;
        float multiplication3 = num1 * num2 * num3;
        float substraction3 = num1 - num2 - num3;
        float division3 = num1/num2/num3;
        printf("Number 1 + Number 2 + Number 3 = %.2f\n",addition3);
        printf("Number 1 - Number 2 - Number 3 = %.2f\n",substraction3);
        printf("Number 1 x Number 2 x Number 3 = %f\n",multiplication3);
        printf("Number 1 / Number 2 / Number 3 = %f\n",division3);
    }
        else {
            printf("Calculation is Over!");
        }

    } else if (i==2){

        printf("Number 2 + Number 1 = %f\n",addition1);
        printf("Number 2 - Number 1 = %f\n",substraction2);
        printf("Number 2 x Number 1 = %f\n",multiplication1);
        printf("Number 2 / Number 1 = %f\n",division2);

        printf("If you need a third number, Enter 1. Otherwise enter 0 :");
        scanf("%d",&j);
        if (j==1) {
        printf("Enter the third digit  : ");
        scanf("%f", &num3);
        float addition4 = num1 + num2 + num3;
        float multiplication4 = num1 * num2 * num3;
        float substraction4 = num2 - num1 - num3;
        float division4 = num2/num1/num3;
        printf("Number 1 + Number 2 + Number 3 = %.2f\n",addition4);
        printf("Number 2 - Number 1 - Number 3 = %.2f\n",substraction4);
        printf("Number 1 x Number 2 x Number 3 = %f\n",multiplication4);
        printf("Number 2 / Number 1 / Number 3 = %f\n",division4);

    }
        else {
            printf("Calculation is Over!");
        }



    } else {
        printf("You entered wrong value Try Again !\n\n ");
    }

    return 0;
}
