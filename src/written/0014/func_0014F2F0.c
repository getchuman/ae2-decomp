#include "common.h"
#include "m2c_macros.h"

extern s128 D_004EF850[];
s128 func_00138B18(s32, s128);
void func_001801C8(void *, s128, s128);
void func_00180200(void *);

void func_0014F2F0(u8 *obj) {
    s32 base = *(s32 *)obj;
    s32 i;
    s128 *vec;
    u8 *entry;

    if (M2C_MEMBER(obj, s32 *, 0x7D0)) {
        vec = (s128 *)(obj + 0x7E0);
        entry = obj + 0x810;
        for (i = 0; i < 3; i++) {
            func_001801C8(entry, func_00138B18(base, D_004EF850[0]), *vec);
            func_00180200(entry);
            entry += 0x90;
            vec++;
        }
    }
}
