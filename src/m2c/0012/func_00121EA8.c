#include "common.h"

s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FE678(s32);
void func_001FEFB8(s32, s32);
s128 func_00207D60(s32);
s32 func_002021D0(s32, s128, f32);
void func_001FE640(s32, s32, s32);
s32 func_002020C8(s32, s128, f32);
s32 func_001FEEA8(s32);

s32 func_00121EA8(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 *work = (s32 *) func_001FEE58(arg0);
    s32 obj = func_001FE678(owner);
    s128 pos;

    func_001FEFB8(arg0, arg1);
    pos = func_00207D60(obj);
    if (work[3] != 0) {
        if (work[1] != 0 && !func_002021D0(work[1], pos, 3.0f)) {
            func_001FE640(owner, 0, work[0]);
            work[1] = 0;
        }
        if (work[2] != 0 && (work[1] == 0 || !func_002020C8(work[1], pos, 3.0f)) && func_002021D0(work[2], pos, 3.0f)) {
            func_001FE640(owner, work[2], 0);
            work[1] = 0;
            work[2] = 0;
        }
    } else if (work[2] != 0 && func_002021D0(work[2], pos, 3.0f)) {
        func_001FE640(owner, work[2], 0);
        work[2] = 0;
    }
    return func_001FEEA8(arg0) ? 1 : 2;
}
