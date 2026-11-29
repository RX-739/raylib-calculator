#include <stdio.h>
#include <raylib.h>
#include "calculator.h"
#include <math.h>

static double currentNumber = 0.0;  
static double secondaryNumber = 0.0;
static char currentOperator = '\0';
static bool hasDecimal = false;
static bool startNewNumber = false;
static double decimalMultiplier = 0.1;
static int decimalDigits = 0;
static double result;
static char displayMessage[32] = "";
static int digitCount = 0;


void CalculatorInputDigit(int digit){

    displayMessage[0] = '\0';

    if (startNewNumber){
        currentNumber = 0.0;
        hasDecimal = false;
        decimalDigits = 0;
        startNewNumber = false;
    }

    if (hasDecimal == true) {

        
        decimalDigits++;
        
        currentNumber += digit * pow(10.0, -decimalDigits);
        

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

    if (!hasDecimal){

        hasDecimal = true;
        
        decimalDigits = 0;

    }

}

const char *CalculatorGetDisplayText(void){

    if (displayMessage[0] != '\0'){
        return displayMessage;
    }

    static char numberText[64];

    if(hasDecimal && decimalDigits == 0){
        snprintf(numberText, sizeof(numberText), "%.0f.", currentNumber);
    }
    else {
        snprintf(numberText, sizeof(numberText), "%.10g", currentNumber);
    }


    return numberText;
}

void CalculatorPositiveNegative(void){

    currentNumber *= -1;

}

void CalculatorPercent(void){
    
    currentNumber = currentNumber / 100;

    hasDecimal = true;
    decimalDigits += 2;

    // startNewNumber = true; if you want it to be another number after and deletes the decimal

}

void CalculatorDelete(void){

    displayMessage[0] = '\0';

    if (hasDecimal){

        if (decimalDigits > 0){

            double scale = pow(10.0, decimalDigits - 1);   

            currentNumber = round(currentNumber * scale) / scale;

            decimalDigits--;

            if (currentNumber == 0.0){
                decimalDigits = 0;
                hasDecimal = false;
            }

        }
        else {
            hasDecimal = false;
        }
    }
    else {
        currentNumber = trunc(currentNumber / 10.0);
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

    startNewNumber = true;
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