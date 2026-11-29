#ifndef CALCULATOR_H
#define CALCULATOR_H


void CalculatorInputDigit(int digit);
void CalculatorSetOperator(char op);
double CalculatorGetDisplayNumber(void);
void CalculatorCalculate(void);
void CalculatorClear(void);
void CalculareDelete(void);
const char *CalculatorGetDisplayText(void);

#endif