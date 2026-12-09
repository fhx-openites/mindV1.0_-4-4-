//% color="#2949C6" iconWidth=50 iconHeight=40
namespace keypad {

    //% block="设置3×4键盘 行[R1][R2][R3][R4] 列[C1][C2][C3] 引脚号" blockType="command"
    //% R1.shadow="number" R1.defl="8"
    //% R2.shadow="number" R2.defl="12"
    //% R3.shadow="number" R3.defl="13"
    //% R4.shadow="number" R4.defl="14"
    //% C1.shadow="number" C1.defl="0"
    //% C2.shadow="number" C2.defl="1"
    //% C3.shadow="number" C3.defl="2"
    export function setKeyPad3(parameter: any, block: any) {
        let R1 = parameter.R1.code;
        let R2 = parameter.R2.code;
        let R3 = parameter.R3.code;
        let R4 = parameter.R4.code;
        let C1 = parameter.C1.code;
        let C2 = parameter.C2.code;
        let C3 = parameter.C3.code;
        Generator.addInclude('keypad_lib', '#include "keypad.h"');
        Generator.addCode(`keypadConfig3(${R1}, ${R2}, ${R3}, ${R4}, ${C1}, ${C2}, ${C3});`);
    }

    //% block="设置4×4键盘 行[R1][R2][R3][R4] 列[C1][C2][C3][C4] 引脚号" blockType="command"
    //% R1.shadow="number" R1.defl="8"
    //% R2.shadow="number" R2.defl="12"
    //% R3.shadow="number" R3.defl="13"
    //% R4.shadow="number" R4.defl="14"
    //% C1.shadow="number" C1.defl="0"
    //% C2.shadow="number" C2.defl="1"
    //% C3.shadow="number" C3.defl="2"
    //% C4.shadow="number" C4.defl="15"
    export function setKeyPad4(parameter: any, block: any) {
        let R1 = parameter.R1.code;
        let R2 = parameter.R2.code;
        let R3 = parameter.R3.code;
        let R4 = parameter.R4.code;
        let C1 = parameter.C1.code;
        let C2 = parameter.C2.code;
        let C3 = parameter.C3.code;
        let C4 = parameter.C4.code;
        Generator.addInclude('keypad_lib', '#include "keypad.h"');
        Generator.addCode(`keypadConfig4(${R1}, ${R2}, ${R3}, ${R4}, ${C1}, ${C2}, ${C3}, ${C4});`);
    }

    //% block="读取键盘按键" blockType="reporter"
    export function getKeyString(parameter: any, block: any) {
        Generator.addInclude('keypad_lib', '#include "keypad.h"');
        return `keypadGetKeyString()`;
    }

    //% block="键盘有按键按下？" blockType="boolean"
    export function keyPressed(parameter: any, block: any) {
        Generator.addInclude('keypad_lib', '#include "keypad.h"');
        return `keypadPressed()`;
    }
}