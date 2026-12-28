#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
void func_001AD330(s32, s128, s32, s32);
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
s32 func_001E7200(s32);
s64 func_001E7280(s32);
s32 func_001E7330(s32);
Matrix *func_002087A8(s32);

#include "messages.h"
#include "mat_apply_in_place.h"

void func_001EF2B0(s32 arg) {
    /* Matching device: save s0 before the argument copy, and keep the
     * object in s1 across all three lookups. */
    register s32 obj __asm__("$17") = arg;
    s64 list[32];
    u8 msg[0x50] __attribute__((aligned(16)));
    s32 data = ({ __asm__("" : "+r"(arg) : : "$16"); func_001E7200(arg); });
    s32 part = func_001E7330(obj);
    s64 owner = ({ __asm__("" : "+r"(obj)); func_001E7280(obj); });
    s128 origin = mat_apply(func_002087A8(M2C_FIELD(part, s32 *, 8)), vec_unit_w());
    s128 from = origin;
    s128 dir = mat_apply(func_002087A8(M2C_FIELD(part, s32 *, 8)), vec_axis_z());
    s128 to, lowFrom, lowTo;
    s32 count, i;

    matrix_push();
    matrix_identity();
    matrix_rotate_y(-M2C_FIELD(data, f32 *, 0x168) * 16.0f);
    dir = mat_apply_in_place(matrix_top(), dir);
    to = vec_add(from, vec_scale(dir, 20.0f));
    lowFrom = vec_add(from, vec_only_y(-3.0f));
    lowTo = vec_add(to, vec_only_y(-3.0f));
    matrix_pop();
    count = func_001D3608(from, to, 2.0f, 0x20, list, 32);
    count += func_001D3608(lowFrom, lowTo, 2.0f, 0x20, list + count, 32 - count);
    if (count == 0) return;
    func_001AD330((s32)msg, (s128)0, 0, 0);
    M2C_FIELD(msg, s32 *, 0x40) = 12;
    M2C_FIELD(msg, s128 *, 0x10) = origin;
    for (i = 0; i < count; i++) {
        s64 hit = list[i];
        if ((s32)hit != (s32)owner)
            send_message_8((s32)hit, hit >> 32, (s32)msg, 0x17, 0x10001, origin, dir);
    }
}
