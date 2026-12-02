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


static double numbers[100];
static char operators[100];
static int numberCount = 0;
static int operatorCount = 0;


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

    // printf("Current number: %f\n", currentNumber); For debugging purposes only

}

void CalculatorSetOperator(char op){

    // if (currentOperator != '\0' && !startNewNumber){
    //     CalculatorCalculate();
    // }

    if (startNewNumber && operatorCount > 0){

        operators[operatorCount - 1] = op;

    }
    else {

        numbers[numberCount] = currentNumber;
        numberCount++;

        operators[operatorCount] = op;
        operatorCount++;

    }

    currentNumber = 0;
    digitCount = 0;

    hasDecimal = false;
    decimalMultiplier = 0.1;
    decimalDigits = 0;

    startNewNumber = true;

}


double CalculatorGetDisplayNumber(void){
    return currentNumber;
}

void CalculatorCalculate(void){

    // Pass 1: Multiplication and division
    for (int i = 0; i < operatorCount; i++){

        if (operators[i] == '*' || operators[i] == '/'){

            if (operators[i] == '*'){
                numbers[i] = numbers[i] * numbers[i + 1];
            }
            else if (operators[i] == '/'){

                if (numbers[i + 1] == 0){
                    sprintf(displayMessage, "Undefined");
                    return;
                }

                numbers[i] = numbers[i] / numbers[i + 1];
            }

            // Shift numbers
            for (int j = i + 1; j < numberCount - 1; j++){
                numbers[j] = numbers[j + 1];
            }

            // Shift operators
            for (int j = i; j < operatorCount - 1; j++){
                operators[j] = operators[j + 1];
            }

            numberCount--;
            operatorCount--;
            i--;
        }
    }

    // Pass 2: Addition and subtraction
    for (int i = 0; i < operatorCount; i++){

        if (operators[i] == '+'){
            numbers[i] = numbers[i] + numbers[i + 1];
        }
        else if (operators[i] == '-'){
            numbers[i] = numbers[i] - numbers[i + 1];
        }

        // Shift numbers
        for (int j = i + 1; j < numberCount - 1; j++){
            numbers[j] = numbers[j + 1];
        }

        // Shift operators
        for (int j = i; j < operatorCount - 1; j++){
            operators[j] = operators[j + 1];
        }

        numberCount--;
        operatorCount--;
        i--;
    }

    // Save final answer
    if (numberCount > 0){
        currentNumber = numbers[0];
    }

    numberCount = 0;
    operatorCount = 0;

    displayMessage[0] = '\0';
}

void CalculatorEquals(void){

    if (operatorCount == 0){
        return;
    }

    numbers[numberCount] = currentNumber;
    numberCount++;

    CalculatorCalculate();

    startNewNumber = true;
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

    numberCount = 0;
    operatorCount = 0;

    startNewNumber = true;
}
