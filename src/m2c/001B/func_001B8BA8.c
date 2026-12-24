#include "common.h"
#include "m2c_macros.h"

void func_0037DCF0(s64, s32, s32);
void func_0037DE58(s64);
void func_0037DCB0(s32);
void func_001C70D0(void);
typedef struct { s32 f0; u8 p0[0x4]; s64 f8; u8 p1[0xC]; s32 f1C; } T00548680;
extern T00548680 D_00548680;

void func_001B8BA8(void) {
    if (D_00548680.f0 == 1) {
        func_0037DCF0(1LL << D_00548680.f1C, 0, 0);
        func_0037DE58(M2C_FIELD(&D_00548680, s64 *, 8));
        func_0037DCB0(D_00548680.f1C);
        func_001C70D0();
        D_00548680.f0 = 0;
    }
}
