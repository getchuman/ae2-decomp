#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
void func_00260F08(void);
void func_00260FF0(s32, s32);
void func_00261650(s32);
void func_00261A78(s32, s32);
void func_0026B328(s32);
void func_0026CD08(s32);

void func_00261900(s32 arg0) {
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_v1;

    func_00260F08();
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x80);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x84) + 1;
    M2C_FIELD(arg0, s32 *, 0x84) = temp_v1;
    switch (temp_a1) {
    case 0x64:
        func_00261650(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x84) < 0xAB) {
            return;
        }
        func_00261A78(arg0, 0x67);
        return;
    case 0x67:
        func_00260FF0(arg0, arg0 + 0x20);
        func_00260FF0(arg0, arg0 + 0x30);
        func_00260FF0(arg0, arg0 + 0x40);
        func_00260FF0(arg0, arg0 + 0x50);
        func_00260FF0(arg0, arg0 + 0x60);
        func_00261A78(arg0, 0x69);
        return;
    case 0x69:
        if (temp_v1 < 0xB5) {
            return;
        }
        temp_s1 = arg0 + 0x70;
        func_0026B328(arg0 + 0x20);
        func_0026B328(arg0 + 0x30);
        func_0026B328(arg0 + 0x40);
        func_0026B328(arg0 + 0x50);
        func_0026B328(arg0 + 0x60);
        if (func_00249F10(temp_s1) != 0) {
            func_0026CD08(temp_s1);
        }
        func_00261A78(arg0, 0x6B);
        return;
    }
}
