#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001AE430(s32);
s32 func_001B79C0(s32);
void func_001B7AF0(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_0028EC20(s32);
void func_0029BC90(s32, s32, f32, s32);
void func_002B3F00(s32, s32);
void func_002C3400(void);
void func_002C3F00(s32);
void func_002C4008(void);

extern M2C_UNK D_0051F2B0[];

s32 func_002A6540(s32 arg0) {
    s32 sound;

    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2C) {
        return 1;
    }
    func_002C4008();
    func_002C3400();
    func_0028EC20(3);
    func_0028EC20(5);
    M2C_FIELD(arg0, s32 *, 0x364) = 0x2C;
    func_0029BC90(arg0, 0xD0, 1.0f, 8);
    func_002C3F00(5);
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1098));
    M2C_FIELD(arg0, s32 *, 0x1098) = -1;
    sound = func_001B79C0(0x1C4);
    M2C_FIELD(arg0, s32 *, 0xAD0) = 0;
    M2C_FIELD(arg0, AnyField *, 0x1098).w = sound;
    func_002812C0(M2C_FIELD((void *)D_0051F2B0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x6A0), 0, 1.0f);
    func_002B3F00(arg0, 6);
    func_001AE430(0);
    return 0;
}
