#include "common.h"

void func_002466B0(void);
s32 func_00249F10(s32);
void func_0026CD08(s32);
void func_0026D5D8(s32);
void func_002C3C60(s32, s32);
void func_002C3CE8(s32, s32);
extern s32 D_00536478;
extern s32 D_0054A700[];

void func_001BD010(void) {
    s32 value2;
    void *base_D_0054A700 = D_0054A700;
    s32 *temp_s1;

    temp_s1 = base_D_0054A700 + 0x10;
    if ((u32) ((*(s32 *)base_D_0054A700) - 2) >= 2U) {
        goto block_7;
    }
    value2 = (s32) temp_s1;
    if (func_00249F10(value2) == 0) {
        goto block_3;
    }
    func_0026CD08((s32) temp_s1);
block_3:
    if (func_00249F10((s32) (base_D_0054A700 + 0x20)) == 0) {
        goto block_5;
    }
    func_0026D5D8((s32) (base_D_0054A700 + 0x20));
block_5:
    (*(s32 *)base_D_0054A700) = 0;
    func_002C3C60(0x32, 1);
    func_002C3CE8(D_00536478, 1);
    func_002466B0();
    return;
block_7:
    return;
}
