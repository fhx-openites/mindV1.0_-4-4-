#include "keypad.h"

/* 按键映射：KEY_MAP[列][行]，与 pxt-keypad 保持一致
   列0: 1 4 7 *
   列1: 2 5 8 0
   列2: 3 6 9 #
   列3: A B C D                                                        */
static const char KEY_MAP[4][4] = {
    {'1', '4', '7', '*'},
    {'2', '5', '8', '0'},
    {'3', '6', '9', '#'},
    {'A', 'B', 'C', 'D'}
};

static uint8_t rowPins[4] = {8, 12, 13, 14};
static uint8_t colPins[4] = {0, 1, 2, 15};
static uint8_t rowCount = 4;
static uint8_t colCount = 3;

static void keypadInitPins(void) {
    /* 行：下拉输入；列：输出，轮流拉高扫描 */
    for (uint8_t i = 0; i < 4; i++) {
        pinMode(rowPins[i], INPUT_PULLDOWN);
    }
    for (uint8_t i = 0; i < 4; i++) {
        pinMode(colPins[i], OUTPUT);
        digitalWrite(colPins[i], LOW);
    }
}

void keypadConfig3(uint8_t r1, uint8_t r2, uint8_t r3, uint8_t r4,
                   uint8_t c1, uint8_t c2, uint8_t c3) {
    rowPins[0] = r1; rowPins[1] = r2; rowPins[2] = r3; rowPins[3] = r4;
    colPins[0] = c1; colPins[1] = c2; colPins[2] = c3;
    rowCount = 4;
    colCount = 3;
    keypadInitPins();
}

void keypadConfig4(uint8_t r1, uint8_t r2, uint8_t r3, uint8_t r4,
                   uint8_t c1, uint8_t c2, uint8_t c3, uint8_t c4) {
    rowPins[0] = r1; rowPins[1] = r2; rowPins[2] = r3; rowPins[3] = r4;
    colPins[0] = c1; colPins[1] = c2; colPins[2] = c3; colPins[3] = c4;
    rowCount = 4;
    colCount = 4;
    keypadInitPins();
}

char keypadScan(void) {
    char key = 0;
    for (uint8_t c = 0; c < colCount; c++) {
        for (uint8_t i = 0; i < colCount; i++) {
            digitalWrite(colPins[i], (i == c) ? HIGH : LOW);
        }
        delayMicroseconds(50);
        for (uint8_t r = 0; r < rowCount; r++) {
            if (digitalRead(rowPins[r]) == HIGH) {
                key = KEY_MAP[c][r];
            }
        }
        digitalWrite(colPins[c], LOW);
    }
    return key;
}

String keypadGetKeyString(void) {
    char key = keypadScan();
    if (key == 0) {
        return String("");
    }
    char buf[2];
    buf[0] = key;
    buf[1] = '\0';
    return String(buf);
}

bool keypadPressed(void) {
    return keypadScan() != 0;
}