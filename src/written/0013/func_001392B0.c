#include "common.h"
#include "m2c_macros.h"

extern s128 D_004ED5C0[];
extern s128 D_004ED5D0[];
s128 func_00138B18(void *, s128);
void func_00281290(s128, s128);
s32 func_002C3208(void);
s32 func_001383A0(void *);
s32 func_001F8B50(s128, s128, s128, s128, s32, s32, u64);
void func_001DAC18(s32);

void func_001392B0(void *obj, s128 offset) {
    s128 pos;
    s32 id;
    s32 type;

    func_00281290(D_004ED5C0[0], func_00138B18(obj, offset));
    pos = func_00138B18(obj, offset);
    id = func_002C3208();
    type = func_001383A0(obj);
    func_001DAC18(func_001F8B50(0, pos, M2C_MEMBER(obj, s128 *, 0x20),
                                D_004ED5D0[0], 0x16, id, (u32)type));
}
