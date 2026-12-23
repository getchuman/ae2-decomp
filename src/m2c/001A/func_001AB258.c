#include "common.h"
#include "m2c_macros.h"

s16 func_00188C88(void);
void func_0018EE60(void);
void func_0019EA20(s32, s32);
s128 func_001AC1D0(void);
void func_001B5A78(s32);
void func_001B82B8(s32);
void func_001B8488(s32);
void func_001D3BF0(void);
s32 func_00249F10(s32);
void func_0026CD08(s32);
void func_0027A050(void);
extern M2C_UNK D_003B20A0[];
extern M2C_UNK D_003DFF90[];

void func_001AB258(void) {
    void *base_D_003B20A0;
    s8 value2;
    s32 value6;
    s32 value5;
    s32 value4;
    s32 value3;
    s32 value1;

    func_00188C88();
    func_0018EE60();
    func_001D3BF0();
    func_0027A050();
    base_D_003B20A0 = D_003B20A0;
    value2 = M2C_FIELD(base_D_003B20A0, s8 *, 0x11);
    if (0 != (value2)) {
        func_001B8488(1);
        func_001B82B8(1);
    }
    if (0 != M2C_FIELD(base_D_003B20A0, s8 *, 0xCC)) {
        value6 = (s32) (void *)D_003DFF90;
        if (0 != func_00249F10(value6)) {
            value1 = (s32) (void *)D_003DFF90;
            func_0026CD08(value1);
        }
        value3 = (s32) ((void *)D_003DFF90 - 0x10);
        value5 = func_00249F10(value3);
        if (value5 != 0) {
            value4 = (s32) ((void *)D_003DFF90 - 0x10);
            func_0026CD08(value4);
        }
    }
    func_001AC1D0();
    func_001B5A78(0xC0073);
    func_0019EA20(0x73, 3);
}
