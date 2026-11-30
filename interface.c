#include <stdio.h>
#include <raylib.h>
#include "interface.h"
#include "calculator.h"

static Rectangle buttonAC = {67.5f, 170, 155, 75};
static Rectangle buttonPlusMinus = {237.5f, 170, 155, 75};
static Rectangle buttonPercent = {407.5f, 170, 155, 75};
static Rectangle buttonDivide = {577.5f, 170, 155, 75};
static Rectangle button7 = {67.5f, 257, 155, 75};
static Rectangle button8 = {237.5f, 257, 155, 75};
static Rectangle button9 = {407.5f, 257, 155, 75};
static Rectangle buttonX = {577.5f, 257, 155, 75};
static Rectangle button4 = {67.5f, 344, 155, 75};
static Rectangle button5 = {237.5f, 344, 155, 75};
static Rectangle button6 = {407.5f, 344, 155, 75};
static Rectangle buttonMinus = {577.5f, 344, 155, 75};
static Rectangle button1 = {67.5f, 431, 155, 75};
static Rectangle button2 = {237.5f, 431, 155, 75};
static Rectangle button3 = {407.5f, 431, 155, 75};
static Rectangle buttonPlus = {577.5f, 431, 155, 75};
static Rectangle button0 = {67.5f, 518, 155, 75};
static Rectangle buttonDecimal = {237.5f, 518, 155, 75};
static Rectangle buttonDEL = {407.5f, 518, 155, 75};
static Rectangle buttonEquals = {577.5f, 518, 155, 75};

void HandleMouseInput(void) {
    Vector2 mousePosition = GetMousePosition();

    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonAC)) {
            //printf("AC\n"); For debugging purposes only
            CalculatorClear();
    }
    if (IsKeyPressed(KEY_C)){
        CalculatorClear();
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonPlusMinus)) {
            //printf("±\n"); For debugging purposes only
            CalculatorPositiveNegative();
    }
    if (IsKeyPressed(KEY_N)){
        CalculatorPositiveNegative();
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonPercent)) {
            //printf("%%\n"); For debugging purposes only
            CalculatorPercent();
    }
        if ((IsKeyPressed(KEY_FIVE) && (IsKeyDown(KEY_LEFT_SHIFT) || IsKeyDown(KEY_RIGHT_SHIFT))) || GetCharPressed() == '%') {
                //printf("Key%%\n"); For debugging purposes only
                CalculatorPercent();
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonDivide)) {
            //printf("÷\n"); For debugging purposes only
            CalculatorSetOperator('/');
    }
    if (IsKeyPressed(KEY_SLASH) && (IsKeyDown(KEY_LEFT_SHIFT) || IsKeyDown(KEY_RIGHT_SHIFT))){
                //printf("Key/\n"); For debugging purposes only
                CalculatorSetOperator('/');
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button7)) {
            //printf("7\n"); For debugging purposes only
            CalculatorInputDigit(7);
    }
    if (IsKeyPressed(KEY_SEVEN)){
        //printf("Key7\n"); For debugging purposes only
        CalculatorInputDigit(7);
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button8)) {
            //printf("8\n"); For debugging purposes only
            CalculatorInputDigit(8);
    }
    if (IsKeyPressed(KEY_EIGHT) && !(IsKeyDown(KEY_LEFT_SHIFT) || IsKeyDown(KEY_RIGHT_SHIFT))){
        //printf("Key8\n"); For debugging purposes only
        CalculatorInputDigit(8);
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button9)) {
            //printf("9\n"); For debugging purposes only
            CalculatorInputDigit(9);
    }
    if (IsKeyPressed(KEY_NINE)){
        //printf("Key9\n"); For debugging purposes only
        CalculatorInputDigit(9);
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonX)) {
            //printf("x\n"); For debugging purposes only
            CalculatorSetOperator('*');
    }
    // Detect '*' via Shift+8 or direct character input
    if ((IsKeyPressed(KEY_EIGHT) && (IsKeyDown(KEY_LEFT_SHIFT) || IsKeyDown(KEY_RIGHT_SHIFT))) || GetCharPressed() == '*') {
                //printf("Key*\n"); For debugging purposes only
                CalculatorSetOperator('*');
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button4)) {
            //printf("4\n"); For debugging purposes only
            CalculatorInputDigit(4);
    }
    if (IsKeyPressed(KEY_FOUR)){
        //printf("Key4\n"); For debugging purposes only
        CalculatorInputDigit(4);
    }
        if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button5)) {
            //printf("5\n"); For debugging purposes only
            CalculatorInputDigit(5);
    }
        if (IsKeyPressed(KEY_FIVE) && !(IsKeyDown(KEY_LEFT_SHIFT) || IsKeyDown(KEY_RIGHT_SHIFT))){
        //printf("Key5\n"); For debugging purposes only
        CalculatorInputDigit(5);
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button6)) {
            //printf("6\n"); For debugging purposes only
            CalculatorInputDigit(6);
    }
    if (IsKeyPressed(KEY_SIX)){
        //printf("Key6\n"); For debugging purposes only
        CalculatorInputDigit(6);
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonMinus)) {
            //printf("-\n"); For debugging purposes only
            CalculatorSetOperator('-');
    }
    if (IsKeyPressed(KEY_MINUS) && (IsKeyDown(KEY_LEFT_SHIFT) || IsKeyDown(KEY_RIGHT_SHIFT))){
                //printf("Key-\n"); For debugging purposes only
                CalculatorSetOperator('-');
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button1)) {
            //printf("1\n"); For debugging purposes only
            CalculatorInputDigit(1);
    }
    if (IsKeyPressed(KEY_ONE)){
        //printf("Key1\n"); For debugging purposes only
        CalculatorInputDigit(1);
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button2)) {
            //printf("2\n"); For debugging purposes only
            CalculatorInputDigit(2);
    }
    if (IsKeyPressed(KEY_TWO)){
        //printf("Key2\n"); For debugging purposes only
        CalculatorInputDigit(2);
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button3)) {
            //printf("3\n"); For debugging purposes only
            CalculatorInputDigit(3);
    }
    if (IsKeyPressed(KEY_THREE)){
        //printf("Key3\n"); For debugging purposes only
        CalculatorInputDigit(3);
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonPlus)) {
            //printf("+\n"); For debugging purposes only
            CalculatorSetOperator('+');
    }
    if (IsKeyPressed(KEY_EQUAL) && (IsKeyDown(KEY_LEFT_SHIFT) || IsKeyDown(KEY_RIGHT_SHIFT))){
                //printf("Key+\n"); For debugging purposes only
                CalculatorSetOperator('+');
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, button0)) {
            //printf("0\n"); For debugging purposes only
            CalculatorInputDigit(0);
    }
    if (IsKeyPressed(KEY_ZERO)){
        //printf("Key0\n"); For debugging purposes only
        CalculatorInputDigit(0);
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonDecimal)) {
            //printf(".\n"); For debugging purposes only
            CalculatorDecimal();
    }
    if (IsKeyPressed(KEY_PERIOD)){
                //printf("Key.\n"); For debugging purposes only
                CalculatorDecimal();
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonDEL)) {
            //printf("DEL\n"); For debugging purposes only
            CalculatorDelete();
    }
    if (IsKeyPressed(KEY_BACKSPACE)){
                //printf("KeyBackspace\n"); For debugging purposes only
                CalculatorDelete();
    }
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mousePosition, buttonEquals)) {
            //printf("=\n"); For debugging purposes only
            CalculatorCalculate();
    }
    if (IsKeyPressed(KEY_ENTER) || IsKeyPressed(KEY_KP_ENTER)){
                //printf("KeyEnter\n"); For debugging purposes only
                CalculatorCalculate();
    }
}

void DrawCalculator(void) {
        Rectangle display = {67.5f, 70, 665, 75};

        DrawRectangleRec(display, DARKGRAY);

        const char *displayText = CalculatorGetDisplayText();

        int textWidth = MeasureText(displayText, 50);

        int textX = 67.5f + 665 - textWidth - 15;

        DrawText(displayText, textX, 85, 50, WHITE);
        
        //AC, ±, %, ÷
        DrawRectangleRec (buttonAC, DARKGRAY);
        DrawText("AC", 125, 190, 30, WHITE); 

        DrawRectangleRec(buttonPlusMinus, DARKGRAY);
        DrawText("±", 305, 195, 30, WHITE); 

        DrawRectangleRec(buttonPercent, DARKGRAY);
        DrawText("%", 472, 195, 30, WHITE); 

        DrawRectangleRec(buttonDivide, GOLD);
        DrawText("÷", 640, 190, 40, WHITE); 
        
        //-------------------------------------------------
        // 7-9 & x
        DrawRectangleRec(button7, DARKGRAY);
        DrawText("7", 125, 277, 30, WHITE);

        DrawRectangleRec(button8, DARKGRAY);
        DrawText("8", 305, 277, 30, WHITE);

        DrawRectangleRec(button9, DARKGRAY);
        DrawText("9", 472, 277, 30, WHITE);

        DrawRectangleRec(buttonX, GOLD);
        DrawText("x", 640, 273, 40, WHITE);

        //-------------------------------------------------
        // 4-6 & -
        DrawRectangleRec(button4, DARKGRAY);
        DrawText("4", 130, 364, 30, WHITE);

        DrawRectangleRec(button5, DARKGRAY);
        DrawText("5", 305, 364, 30, WHITE);

        DrawRectangleRec(button6, DARKGRAY);
        DrawText("6", 472, 364, 30, WHITE);

        DrawRectangleRec(buttonMinus, GOLD);
        DrawText("-", 640, 364, 40, WHITE);

        //-------------------------------------------------
        // 1-3 & +
        DrawRectangleRec(button1, DARKGRAY);
        DrawText("1", 137, 451, 30, WHITE);

        DrawRectangleRec(button2, DARKGRAY);
        DrawText("2", 305, 451, 30, WHITE);

        DrawRectangleRec(button3, DARKGRAY);
        DrawText("3", 472, 451, 30, WHITE);

        DrawRectangleRec(buttonPlus, GOLD);
        DrawText("+", 640, 451, 40, WHITE);

        //-------------------------------------------------
        // 0, ".", DEL, =
        DrawRectangleRec(button0, DARKGRAY);
        DrawText("0", 135, 538, 30, WHITE);

        DrawRectangleRec(buttonDecimal, DARKGRAY);
        DrawText(".", 310, 538, 30, WHITE);

        DrawRectangleRec(buttonDEL, DARKGRAY);
        DrawText("DEL", 455, 538, 30, WHITE);

        DrawRectangleRec(buttonEquals, ORANGE);
        DrawText("=", 642, 538, 40, WHITE);
        
        //-------------------------------------------------

}