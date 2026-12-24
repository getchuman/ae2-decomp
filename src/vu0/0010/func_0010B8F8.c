#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "vu0.h"

static inline void send_name(s32 who, s128 name, void *m) {
    script_begin();
    script_push(name);
    script_push(script_int((s32) m));
    SCRIPT_RECEIVER(who)(who, 0xE, (s128) 0);
    script_end();
}
s32 func_001FF068(s32);
s32 func_001DA6F8(s32);
void func_00207D68(s32, s128);

s32 func_001DA978(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_00207D88(s32, s128);

s32 func_0010B8F8(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 body = func_001FE678(owner);

    if (M2C_FIELD(work, s32 *, 0x9C) == 0) {
        s128 m[4];
        s32 who = func_001DA978(func_001DA6F8(M2C_FIELD(work, s32 *, 0x20)));

        send_name(who, M2C_FIELD(work, s128 *, 0x30), m);
        func_00207D68(body, mat_apply((s32) m, vec_unit_w()));
        func_00207D88(body, mat_apply((s32) m, vec_axis_z()));
    }
    return func_001FF068(arg0);
}
