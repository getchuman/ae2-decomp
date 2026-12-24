#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_00189748(void);
void func_001B8BA8(void);
void func_001C6E78(void);
void func_0039CB40(s32);
void func_0039CB60(s32);
extern s32 D_005364C8;
extern s128 D_0054DB00[];

s32 func_001C6EF0(s32 arg0) {
    if (vec_is_zero(D_0054DB00[0])) {
        return 0;
    }
    func_0039CB60(D_005364C8);
    func_001B8BA8();
    func_00189748();
    arg0--;
    if (arg0 < 0) {
        arg0 = 0;
    }
    M2C_FIELD(D_0054DB00, s32 *, 0x20) = arg0;
    func_001C6E78();
    func_0039CB40(D_005364C8);
    return 1;
}
