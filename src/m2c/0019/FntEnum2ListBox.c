#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

s32 func_00249FA0(s32, s32, s32, s32);
s32 func_00249F10(s32);
extern s32 D_003B211C[];
extern s32 D_004F9830[];
extern s32 D_004F9840[];
extern s128 D_004F9850[];
extern s32 D_00534640[];
s128 func_0019E8B0(s32);
void func_00192D80(s128, s128);
Handle func_00249DA0(s32, s32);
typedef struct { u8 p[8]; s128 *e; u8 q[0xC4]; } Ent;
typedef struct { u8 p[0x18]; u32 n; u8 q[0x14]; Ent *e; } Tab;
extern Tab D_003DCF30;
void func_00249CB0(s32);

Handle FntEnum2ListBox(void) {
    Handle h;
    s32 n;
    u32 i, k;
    Ent *e;
    func_00249CB0(12);
    h = func_00249DA0(D_003DCF30.n * 16 + 0x14, (s32) D_00534640);
    func_00249CB0(11);
    n = func_00249FA0((s32) &h, (s32) D_004F9830, 0x18F, (s32) D_004F9840);
    func_00192D80(func_0019E8B0(D_003B211C[0]), D_004F9850[0]);
    e = D_003DCF30.e;
    k = D_003DCF30.n;
    for (i = 0; i < k; i++) {
        ((s128 *) (n + 0x10))[i] = *e->e;
        e++;
    }
    M2C_FIELD(n, s32 *, 0) = k;
    func_00249F10((s32) &h);
    return h;
}
