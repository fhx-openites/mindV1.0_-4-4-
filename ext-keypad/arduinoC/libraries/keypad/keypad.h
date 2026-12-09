#ifndef __KEYPAD_MATRIX_H__
#define __KEYPAD_MATRIX_H__

#include <Arduino.h>

/* 3x4 / 4x4 薄膜矩阵键盘（列扫描 + 行下拉输入） */

void keypadConfig3(uint8_t r1, uint8_t r2, uint8_t r3, uint8_t r4,
                   uint8_t c1, uint8_t c2, uint8_t c3);

void keypadConfig4(uint8_t r1, uint8_t r2, uint8_t r3, uint8_t r4,
                   uint8_t c1, uint8_t c2, uint8_t c3, uint8_t c4);

/* 扫描一次，返回按键字符；无按键返回 0 */
char keypadScan(void);

/* 返回按键字符组成的文本；无按键返回空字符串 */
String keypadGetKeyString(void);

/* 是否有按键按下 */
bool keypadPressed(void);

#endif