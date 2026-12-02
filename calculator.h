#ifndef CALCULATOR_H
#define CALCULATOR_H


void CalculatorInputDigit(int digit);
void CalculatorSetOperator(char op);
void CalculatorDecimal(void);
void CalculatorPercent(void);
void CalculatorPositiveNegative(void);
double CalculatorGetDisplayNumber(void);
void CalculatorCalculate(void);
void CalculatorClear(void);
void CalculatorDelete(void);
const char *CalculatorGetDisplayText(void);
void CalculatorEquals(void);

#endif