#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s32 v; } __attribute__((packed)) Word;
extern s128 D_004E68A0[];
void func_001E15E8(void);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_001FE600(s32, s32);

s32 func_00114920(s32 arg0) {
    s32 owner;
    s32 work;
    s32 c;
    Word in;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    c = func_001FE5C0(owner);
    in = *(Word *) func_001FEE58(arg0);
    func_001E15E8();
    if (vec_equal(M2C_FIELD(c, s128 *, 0x20), D_004E68A0[0])) {
        func_001FE600(owner, 1);
    }
    M2C_FIELD(work, s32 *, 0x20) = *(s32 *) &in;
    M2C_FIELD(work, s32 *, 0x24) = 0;
    M2C_FIELD(work, s32 *, 0x28) = 0;
    return 1;
}
