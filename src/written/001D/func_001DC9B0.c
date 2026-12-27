#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
s32 func_001DA6F8(s32);
s32 func_001DA978(s32);
s32 func_001DABD0(s128, s128, s128, s128);
void *func_002087A8(s32);
s32 func_002812C0(s128, s128, s128, f32);
static inline s32 func_002812C0_inline(s128 a0, s128 a1, s128 a2, f32 a3) { return func_002812C0(a0, a1, a2, a3); }

extern ScriptValue D_00510D00;
extern ScriptValue D_00510D10;

void func_001DC9B0(s32 arg0) {
    s128 position;
    s128 direction;
    /* Matching device: widen the handle in s0 before pushing it. */
    register s32 id __asm__("$16");
    register u64 wide __asm__("$16");
    register s128 handle __asm__("$16");

    id = func_001DA978(func_001DA6F8(M2C_FIELD(arg0, s32 *, 0xC)));
    __asm__("" : "+r"(id));
    position = mat_apply(func_002087A8(M2C_FIELD(arg0, s32 *, 4)), vec_unit_w());
    direction = mat_apply(func_002087A8(M2C_FIELD(arg0, s32 *, 4)), vec_axis_z());
    script_begin();
    wide = (u64)(u32)id;
    __asm__("pcpyld %0,%2,%1" : "=r"(handle) : "r"(wide), "r"(0));
    __asm__("" : "+r"(handle));
    script_push(handle);
    func_001DABD0((s128) 0, D_00510D00.q, position, vec_axis_y());
    script_end();
    func_002812C0_inline(D_00510D10.q, position, direction, 3.0f);
}
