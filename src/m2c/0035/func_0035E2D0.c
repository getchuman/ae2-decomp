#include "common.h"
#include "m2c_macros.h"

typedef struct { u8 b[0xF0]; } Rec;
extern Rec D_00601490[];
void func_001D3118(s32, s128, s32, s32, s64);

void func_0035E2D0(s32 arg0) {
    s32 p = (s32) &D_00601490[M2C_FIELD(arg0, s32 *, 0x18)];
    s32 a = M2C_FIELD(p, s32 *, 4);

    if (a != 0) {
        s32 b = arg0 + 0x50;
        if (M2C_FIELD(p, s32 *, 0xC) == 0) {
            func_001D3118(a, 0, b, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s64 *, 0x28));
        }
    }
}
