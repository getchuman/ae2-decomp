#include "common.h"

typedef struct { u8 pad0[0x36280]; s32 f36280; u8 pad1[0x6F14]; s32 f3D198; } Big;
extern Big D_0048E300;
extern s32 D_0048D240[];
s64 func_00223290(void);
s32 func_001B7A08(s32, s32, s32);

#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

s32 func_00249F10(Handle *);
void func_0026CB58(s32, f32);
s32 func_00250FE8(s32) __attribute__((pure));
typedef struct { u8 p0[0x36280]; s32 f36280; u8 p1[0x6F14]; s32 f3D198; } T0048E300;
extern void *D_0053564C;
extern s32 D_003EE6DC[];

void func_0024D418(void) {
    if (D_0048E300.f36280 == 1 && D_0048E300.f3D198 != D_0048E300.f36280) {
        func_001B7A08(D_0048D240[func_00223290() & 3], 0xFFF, 0xFFF);
    }
}

void func_00251008(s32 arg0) {
    s32 n;
    f32 f;

    M2C_FIELD(arg0, s32 *, 0x3A754)++;
    n = D_0048E300.f36280;
    if (n == 1) {
        f = M2C_FIELD(arg0, s32 *, 0x3A754);
        f *= 0.016666666f;
        if (func_00249F10((Handle *) (arg0 + 0x3AD40)) != 0) {
            func_0026CB58(arg0 + 0x3AD40, f);
        }
        if (M2C_FIELD(D_0053564C, s32 *, 4) != 0x999C && D_0048E300.f3D198 != n) {
            if (M2C_FIELD(arg0, u16 *, 0x3A800) == 0 && M2C_FIELD(arg0, s32 *, 0x3A754) == func_00250FE8(arg0) - 0x258) {
                func_0024D418();
                M2C_FIELD(arg0, u16 *, 0x3A800) = n;
            }
            if (D_003EE6DC[0] == 0 && M2C_FIELD(arg0, s32 *, 0x3A754) >= func_00250FE8(arg0)) {
                M2C_FIELD(arg0, s16 *, 0x3A802) = 1;
            }
        }
    }
}
