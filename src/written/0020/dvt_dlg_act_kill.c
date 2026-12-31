#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"

void func_0024A048(Handle);

void dvt_dlg_act_kill(s32 arg0, s128 arg1) {
    union { s128 v; s32 w[4]; } value;
    s32 index;

    value.v = arg1;
    index = value.w[0];
    { s32 off = index * 0x10 + 0x11030; func_0024A048(*(Handle *) (arg0 + off)); }
    M2C_FIELD(index * 4 + arg0, s32 *, 0x11020) = 0;
}
