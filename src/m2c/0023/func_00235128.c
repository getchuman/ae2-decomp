#include "common.h"
#include "m2c_macros.h"

extern s128 D_00518CE0;
void func_0022E260(s32);
void pad_stop_vibration(s32);
void func_0022F8B0(s32);
void func_0024A6A8(s128);
extern M2C_UNK D_00484280[];
extern M2C_UNK D_0046D900[];
extern s32 D_0046D810[];

void func_00235128(s32 arg0) {
    s32 i;

    M2C_FIELD(arg0, s16 *, 0x22A2) = 1;
    for (i = 0; i < 10; i++) {
        func_0022E260((s32) D_00484280 + i * 0x200);
    }
    pad_stop_vibration(0);
    pad_stop_vibration(1);
    func_0022F8B0((s32) (void *)D_0046D900);
    func_0022F8B0((s32) ((void *)D_0046D900 + 0x7880));
    if (D_0046D810[0] == 2) {
        func_0022F8B0((s32) ((void *)D_0046D900 + 0xF100));
    }
    M2C_MEMBER(arg0, s32 *, 0x44) = 0;
    func_0024A6A8(D_00518CE0);
}
