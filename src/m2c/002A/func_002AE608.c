#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_0029BC90(s32, s32, s32, f32);
void func_002C3F00(u32);

s32 func_002AE608(s32 arg0) {
    s32 kind;

    if (M2C_FIELD(arg0, s8 *, 0x868) == 0) {
        kind = M2C_FIELD(arg0, s8 *, 0x56B) == 0 ? 0 : M2C_FIELD(arg0, s8 *, 0x56B) == 1;
    } else {
        kind = M2C_FIELD(arg0, s8 *, 0x56B) == 0 ? 2 : M2C_FIELD(arg0, s8 *, 0x56B) == 1 ? 3 : 2;
    }
    func_0029BC90(arg0, kind, 0, 0.25f);
    func_002C3F00(0);
    M2C_FIELD(arg0, s32 *, 0x10DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x954) = 0;
    M2C_FIELD(arg0, s32 *, 0x364) = 0;
    return 0;
}
