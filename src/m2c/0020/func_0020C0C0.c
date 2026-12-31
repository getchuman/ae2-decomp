#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_0020C0B8(void);
s32 func_0020C0C0(s32 arg0, s32 arg1, s32 arg2) {
    func_0020C0B8();
    return (arg0 * 0x24) + (arg1 * 3) + arg2;
}

void func_0020C118(void);
extern M2C_UNK D_003E0660[];

void dance_stg_pass(s32 arg0, s32 arg1, s32 arg2) {
    s32 p, i;
    /* Retain the table base before applying the offset. */
    s32 base;
    func_0020C0B8();
    i = func_0020C0C0(arg0, arg1, arg2);
    base = (s32) D_003E0660;
    p = BY_VERSION(base + 0xC, base + 0x18);
    i = i * 4 + BY_VERSION(0x674, 0x664);
    *(s32 *) (i + p) += 1;
    if (arg0 == 0 && arg1 == 2 && arg2 == arg1) {
        M2C_FIELD(func_0020C0C0(1, 0, 0) * 4 + p, s32 *, BY_VERSION(0x670, 0x660)) = 1;
    }
    if (arg0 != 1) return;
    if (arg1 != 2) return;
    if (arg2 != arg1) return;
    func_0020C118();
}
