#include <stdio.h>
#include <raylib.h>
#include "calculator.h"
#include <math.h>

static double currentNumber = 0.0;  
static double secondaryNumber = 0.0;
static char currentOperator = '\0';
static bool hasDecimal = false;
static double decimalMultiplier = 0.1;
static double result;
static char displayMessage[32] = "";
static int digitCount = 0;


void CalculatorInputDigit(int digit){

    displayMessage[0] = '\0';

    if (hasDecimal == true) {

        currentNumber += digit * decimalMultiplier;

        decimalMultiplier *= 0.1;

    } else {

        currentNumber = (currentNumber * 10) + digit;

    }

    printf("Current number: %f\n", currentNumber);

}

void CalculatorSetOperator(char op){

    if (currentOperator != '\0'){
        CalculatorCalculate();
    }

    secondaryNumber = currentNumber;


    currentNumber = 0;
    digitCount = 0;

    hasDecimal = false;
    decimalMultiplier = 0.1;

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

void CalculatorDecimal(void){

    if (hasDecimal == false){

        hasDecimal = true;
        
        decimalMultiplier = 0.1;

    }

}

const char *CalculatorGetDisplayText(void){

    if (displayMessage[0] != '\0'){
        return displayMessage;
    }

    static char numberText[64];

    snprintf(numberText, sizeof(numberText), "%.10g", currentNumber);

    return numberText;
}

void CalculatorPositiveNegative(void){

    currentNumber *= -1;

}

void CalculatorPercent(void){
    
    currentNumber = currentNumber / 100;

}

void CalculatorDelete(void){
    displayMessage[0] = '\0';

    if (currentNumber != 0) {

        currentNumber = trunc(currentNumber / 10);

    }

    if (currentNumber == 0){
        currentNumber = 0.0;
        hasDecimal = false;
        decimalMultiplier = 0.1;
    }


}

void CalculatorClear(void) {
    currentNumber = 0.0;
    secondaryNumber = 0.0;

    currentOperator = '\0';

    displayMessage[0] = '\0';

    digitCount = 0;

    hasDecimal = false;
    decimalMultiplier = 0.1;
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