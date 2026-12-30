#include "common.h"
#include "globals/D_003B20A0.h"

void func_0019B9B0(s32);
void func_0019BB68(s32);
void func_001A4300(s32);
void func_001A4340(s32, s32);
void func_001A5918(s32);
s32 func_001A5940(s32);
void func_001B4908(s32);
extern s32 D_0053EE04[];

void func_001B4EE8(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((D_003B20A0.unkCC == 0) && (D_003B20A0.active != 0)) {
        switch (D_0053EE04[0]) {
        case 4:
            if (func_001A5940(2) == 0) {
                func_001A4300(2);
                func_001A5918(2);
                func_001A4340(3, 0x71);
                func_0019B9B0(0xB);
            } else {
                goto block_12;
            }
            break;
        case 5:
            func_001B4908(0x59);
            break;
        case 10:
            func_001B4908(0x5A);
            break;
        case 14:
            func_001B4908(0x5B);
            break;
        case 18:
            func_001B4908(0x5D);
            break;
        case 22:
            func_001B4908(0x5E);
            break;
        default:
block_12:
            var_s0 = 1;
        }
    } else {
        goto block_12;
    }
    if (var_s0 == 0) {
        return;
    }
    func_0019BB68(0x71);
    func_0019B9B0(3);
}
