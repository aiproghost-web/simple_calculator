#include <stdio.h>
#include <stdlib.h>

int main()
{
    float num1,num2;

    printf("Enter the first digit  : ");
    scanf("%f", &num1);
    printf("Enter the second digit : ");
    scanf("%f", &num2);

    float addition1 = num1 + num2 ;
    float multiplication1 = num1 * num2;
    float substraction1 = num1 - num2;
    float division1 = num1/num2;

    float addition2 = num1 + num2 ;
    float multiplication2 = num1 * num2;
    float substraction2 = num1 - num2;
    float division2 = num1/num2;

    int i;

    printf("What is your major number if it's first number then type 1 otherwise type 2 : ");
    scanf("%d", &i);

    if (i==1){

        printf("Number 1 + Number 2 = %.2f\n",addition1);
        printf("Number 1 - Number 2 = %.2f\n",substraction1);
        printf("Number 1 x Number 2 = %f\n",multiplication1);
        printf("Number 1 / Number 2 = %f\n",division1);
    } else if (i==2){

        printf("Number 2 + Number 1 = %f\n",addition2);
        printf("Number 2 - Number 1 = %f\n",substraction2);
        printf("Number 2 x Number 1 = %f\n",multiplication2);
        printf("Number 2 / Number 1 = %f\n",division2);


    } else {
        printf("You entered wrong value Try Again !\n\n ");
    }




    return 0;
}
