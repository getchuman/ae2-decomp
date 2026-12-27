#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

s32 func_001E7200(s32);
void func_001E72E0(s32);
s32 func_001E7328(s32);
s32 func_001E7330(s32);
s32 func_001E74B0(s32);
void func_001E7520(s32, s128, s128);
s32 func_001E7540(s32, s32);
s32 func_001E7548(s32);
s32 func_001E7578(s32);
s32 func_001E7610(s32, s32 (*)(s32));
s128 func_001E9010(s32, s128);
void func_001ED1B0(s32);
s32 func_001EE8B8(s32);
s128 func_00207D78(s32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
s32 func_00208700(s32, s32);
void *func_002087A8(s32);

s32 func_001EEB90(s32 obj) {
    f32 step;
    register s128 first __asm__("$18");
    register s128 second __asm__("$17");
    s32 part;
    s32 body;
    s32 state;
    s32 end;
    s32 start;
    register s128 direction __asm__("$22");
    s32 endFrame;
    s32 repeats;
    s32 frame;
    register s32 work __asm__("$16");
    s32 data;
    s32 parts;

    /* Matching device: reserve the first three saved registers in order. */
    register s32 count __asm__("$5") = 4;
    __asm__("" : "+r"(count), "=r"(work), "=r"(second), "=r"(first));
    work = func_001E7540(obj, count);
    data = func_001E7200(obj);
    parts = func_001E7330(obj);
    state = func_001E74B0(obj);
    body = func_001E7328(obj);
    if (state == 0) {
        M2C_FIELD(work, s32 *, 0) = func_00208480(body, M2C_FIELD(data, s128 *, 0x180));
        M2C_FIELD(work, s32 *, 4) = func_00208700(body, 0);
        endFrame = func_00208700(body, 1);
        M2C_FIELD(work, s32 *, 0xC) = 0;
        M2C_FIELD(work, s32 *, 8) = endFrame;
        M2C_FIELD(work, s32 *, 0x10) = 0;
        func_00208588(body, 0.0f);
        return func_001E7548(obj);
    }
    if (state == 1) {
        frame = M2C_FIELD(work, s32 *, 0xC);
        start = M2C_FIELD(work, s32 *, 4);
        if (frame >= start) {
            end = M2C_FIELD(work, s32 *, 8);
            if (frame < end) {
                direction = func_00207D78(body);
                step = M2C_FIELD(data, f32 *, 0x130) / (f32) (end - start);
                first = mat_apply(func_002087A8(M2C_FIELD(parts, s32 *, 8)), vec_unit_w());
                part = M2C_FIELD(parts, s32 *, 0xC);
                /* Keep s1 live on the nonzero path so the zero assignment
                 * stays in the branch-likely delay slot. */
                __asm__("" : "=r"(second));
                if (part != 0) {
                    __asm__("" :  : "r"(second));
                    second = mat_apply(func_002087A8(part), vec_unit_w());
                } else {
                    second = (s128)0;
                }
                func_001E9010(obj, vec_with_length(direction, step));
                func_001E7520(obj, first, second);
            } else if (frame >= M2C_FIELD(work, s32 *, 0)) {
                repeats = M2C_FIELD(work, s32 *, 0x10) + 1;
                M2C_FIELD(work, s32 *, 0x10) = repeats;
                if (repeats < M2C_FIELD(data, s32 *, 0x160)) {
                    M2C_FIELD(work, s32 *, 0xC) = 0;
                    return func_001E7578(obj);
                }
                return func_001E7610(obj, &func_001EE8B8);
            }
        }
    }
    func_001ED1B0(obj);
    func_001E72E0(obj);
    M2C_FIELD(work, s32 *, 0xC) = (s32) (M2C_FIELD(work, s32 *, 0xC) + 1);
    return 0;
}
