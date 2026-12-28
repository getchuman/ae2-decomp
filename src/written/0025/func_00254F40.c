#include "common.h"
#include "m2c_macros.h"

s32 func_00221A48(s128, s128);
u64 func_00223290(void);
void func_00254DB8(void);

extern s128 D_0048D4C0[];
extern s128 D_0051B2F0;

void func_00254F40(void *obj, void *out, s32 kind) {
    s128 *table;
    s32 index;
    /* Matching device: keep the range test in v1 during the table address load. */
    register u32 test __asm__("$3");

    func_00254DB8();
    table = D_0048D4C0;
    M2C_FIELD(out, s32 *, 0x20) = kind;
    test = (u32)kind - 0x9C;
    M2C_FIELD(out, s32 *, 0x24) = 0;
    if (test < 2U) {
        index = (s32)(func_00223290() % 9);
        M2C_FIELD(out, s32 *, 0x28) = func_00221A48(D_0051B2F0, table[index]);
    }
}
