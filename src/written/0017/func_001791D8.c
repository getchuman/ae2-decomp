#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "fixed_scale.h"

s64 func_001383A0(s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
void func_00138FC0(s32, s32);
void func_0017CA68(s32, s32);
s32 func_0017E948(s128, s128, s64);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);

extern M2C_UNK D_004F6980[];
extern M2C_UNK D_004F6990[];

void func_001791D8(s32 arg0) {
    s128 offset;
    s128 end;
    s128 effectPos;
    s128 start;
    s32 actor;

    actor = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg0, s32 *, 4) == 6) {
        goto done;
    }
    offset = scale_direction(vec_with_z(0, 1.0f), 10.0f);
    start = func_001383B8(actor);
    end = vec_add(start, offset);
    if (M2C_FIELD(arg0, s32 *, 0x5A4) == 0) {
        goto done;
    }
    if (func_0017E948(start, end, ((u64)func_001383A0(actor) << 32 >> 32)) == 0) {
        goto done;
    }
    func_00138FC0(actor, 3);
    func_001B79C0(0x1C2);
    effectPos = func_00138B18(actor, M2C_FIELD((void *)D_004F6990, s128 *, 0));
    func_002812C0(M2C_FIELD((void *)D_004F6980, s128 *, 0), effectPos, func_00138468(actor), 2.5f);
    func_0017CA68(arg0 + 4, 6);
done:
    return;
}
