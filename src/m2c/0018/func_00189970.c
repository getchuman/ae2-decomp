#include "common.h"

s32 func_0036EC80(s32);
void func_0039CB40(s32);
void func_0039CB60(s32);
s32 func_003A0F00(s32, s32, s32);
extern s32 D_0053445C;
extern s32 D_00536320;
typedef struct { u8 p0[0x80]; s32 f80; u8 p1[0x8]; s32 f8C; s32 f90; s32 f94; } T00538170;
extern T00538170 D_00538170;

s32 func_00189970(s32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    var_s1 = 0;
    func_0039CB60(D_00536320);
    if (D_0053445C == 3) {
        temp_a1 = arg0 << 0xB;
        D_00538170.f8C = temp_a1;
        if (D_00538170.f80 == 0) {
            do {
            } while (func_0036EC80((D_00538170.f94) + arg0) == 0);
            var_s1 = 1;
        } else {
            var_s1 = 1;
            func_003A0F00(D_00538170.f90, temp_a1, 0);
        }
    }
    func_0039CB40(D_00536320);
    return var_s1;
}
