#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef union { s32 w; f32 f; } AnyF;
void func_001A3BC0(s32, s32);

void func_001A36C8(s32 arg0, s32 arg1) {
    s32 item, next;

    if (M2C_FIELD(arg0, s32 *, 4) == arg1) {
        M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
        func_001A3BC0(arg1, M2C_FIELD(arg0, s32 *, 0));
        return;
    }
    for (item = M2C_FIELD(arg0, s32 *, 4); item != 0; item = M2C_FIELD(item, s32 *, 4)) {
        if (M2C_FIELD(item, s32 *, 4) == arg1) {
            s32 kind, rest;
            rest = M2C_FIELD(arg1, s32 *, 4);
            kind = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(item, s32 *, 4) = rest;
            func_001A3BC0(arg1, kind);
            return;
        }
    }
}
