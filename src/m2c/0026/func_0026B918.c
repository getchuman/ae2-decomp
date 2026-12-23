#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10();
void func_0026A4C0(s32, s32, s32, s32, s32);
void func_0026AB78(s32, s32);

void func_0026B918(void *arg0, void *arg1) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp));
    func_0026AB78((s32) sp, M2C_FIELD(arg1, s32 *, 0));
    func_0026A4C0((s32) sp, (s32) M2C_FIELD(arg1, u16 *, 4), (s32) M2C_FIELD(arg1, u16 *, 6), (s32) M2C_FIELD(arg1, u16 *, 8), (s32) M2C_FIELD(arg1, u16 *, 0xA));
}
