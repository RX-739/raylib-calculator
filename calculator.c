#include <stdio.h>
#include <raylib.h>
#include "calculator.h"

static double currentNumber = 0.0;  
static double secondaryNumber = 0.0;
static char currentOperator = '\0';
static double result;
static char displayMessage[32] = "";
static int digitCount = 0;


void CalculatorInputDigit(int digit){

    if (digitCount >= 15){
        return;
    }

    displayMessage[0] = '\0';

    currentNumber = (currentNumber * 10) + digit;

    digitCount++;

    printf("Current number: %.2f\n", currentNumber);

}

void CalculatorSetOperator(char op){

    if (currentOperator != '\0'){
        CalculatorCalculate();
    }

    secondaryNumber = currentNumber;


    currentNumber = 0;
    digitCount = 0;

    currentOperator = op;


}

double CalculatorGetDisplayNumber(void){
    return currentNumber;
}

void CalculatorCalculate(void){
    switch (currentOperator) {
        case '+':
            currentNumber = secondaryNumber + currentNumber;
            break;
        case '-':
            currentNumber = secondaryNumber - currentNumber;
            break;
        case '*':
            currentNumber = secondaryNumber * currentNumber;
            break;
        case '/':
            if (currentNumber == 0){
                sprintf(displayMessage, "Undefined");
                return;
            }

            currentNumber = secondaryNumber / currentNumber;
            break;
    }

    currentOperator = '\0';

    displayMessage[0] = '\0';




}

const char *CalculatorGetDisplayText(void){

    if (displayMessage[0] != '\0'){
        return displayMessage;
    }

    static char numberText[64];

    snprintf(numberText, sizeof(numberText), "%.10g", currentNumber);

    return numberText;
}

void CalculatorDelete(void){
    


}

void CalculatorClear(void) {
    currentNumber = 0.0;
    secondaryNumber = 0.0;

    currentOperator = '\0';

    displayMessage[0] = '\0';

    digitCount = 0;
}




// int main(){

//     char op;
//     double num1;
//     double num2;
//     double resault;

//     printf("\n Enter an operator (+ - * /): ");
//     scanf("%c", &op);

//     printf("Enter number 1: ");
//     scanf("%lf", &num1);

//     printf("Enter number 2: ");
//     scanf("%lf", &num2);

//     switch(op){
//         case '+':
//             resault = num1 + num2;
//             printf("\nresault: %lf", resault);
//             break;
//         case '-':
//             resault = num1 - num2;
//             printf("\nresault: %lf", resault);
//             break;
//         case '*':
//             resault = num1 * num2;
//             printf("\nresault: %lf", resault);
//             break;
//         case '/':
//             resault = num1 / num2;
//             printf("\nresault: %.2lf", resault);
//             break;
        
//         default:
//             printf("%c is not valid", op);
//     }


//     return 0;
// }