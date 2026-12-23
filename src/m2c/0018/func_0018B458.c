#include "common.h"

void func_00221A20(s32, s32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
extern s128 D_004F7E70;
extern s128 D_004F7E80;
typedef struct { u8 p0[0x40]; s32 f40; s32 f44; u8 p1[0x318]; s8 f360; u8 p2[0xB]; f32 f36C; } T005382C0;
extern T005382C0 D_005382C0;

s32 func_0018B458(void) {
    s32 temp_v0;
    s32 var_v0;
    if (D_005382C0.f360 != 0) {
        return 1;
    }
    func_00221A20((s32) (void *)&D_005382C0, 0x380);
    D_005382C0.f40 = func_00342F38(D_004F7E70);
    temp_v0 = func_003480D0(D_004F7E80);
    D_005382C0.f360 = 1;
    D_005382C0.f36C = 1.0f;
    D_005382C0.f44 = temp_v0;
    return 0;
}
