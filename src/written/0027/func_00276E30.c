#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, void *, void *, s32, s64);
extern M2C_UNK D_005D6670[];
extern s128 D_005D6680[];
extern M2C_UNK D_005D6690[];

typedef union { s128 q; f32 f[4]; } Vector;

void func_00276E30(void *arg0) {
    u8 sp[0x60] __attribute__((aligned(16)));
    /* Matching device: the empty constraints keep the segment endpoints in s1 and s0 before the calls. */
    register s128 from __asm__("$17");
    register s128 to __asm__("$16");
    void *input;
    s128 temp_s0;
    s128 sideStep;
    s128 temp_s1;
    s128 temp_s2;
    s128 temp_v0;
    s32 sideHit;
    s32 mode;
    s32 otherSideHit;
    s32 forwardHit;
    s32 hit;
    void *position;

    mode = M2C_MEMBER(arg0, s32 *, 0xB8);
    position = M2C_MEMBER(arg0, void **, 0);
    input = M2C_MEMBER(arg0, void **, 8);
    if (mode == 16 || mode == 14 || mode == 15 || mode == 13) {
        return;
    }

    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x18), Vector *, 0).q = vec_axis_y();
    temp_v0 = M2C_MEMBER(input, Vector *, 0).q;
    temp_s1 = vec_normalize(vec_with_y(temp_v0, 0.0f));
    M2C_MEMBER(sp, Vector *, 0x30).q = vec_length(temp_s1);
    if ((*(f32 *)(sp + 0x30)) == 0.0f) {
        temp_s0 = M2C_MEMBER(M2C_MEMBER(arg0, void **, 4), Vector *, 0).q;
    } else {
        temp_s0 = temp_s1;
    }
    M2C_MEMBER(sp, VecUnion *, 0x20).v = vec_scale(temp_s0, M2C_MEMBER(arg0, f32 *, 0xA8) * 0.7f);
    temp_s2 = vec_add(M2C_MEMBER(position, Vector *, 0).q, vec_set(0.0f, -0.49999998f, 0.0f, 0.0f));
    M2C_MEMBER((void *)D_005D6690, Vector *, 0).q = (s128) 0;
    from = vec_add(M2C_MEMBER(position, Vector *, 0).q, vec_set(0.0f, M2C_MEMBER(arg0, f32 *, 0x80) + (2.0f * M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x14), f32 *, 4)), 0.0f, 0.0f));
    to = vec_add(M2C_MEMBER(position, Vector *, 0).q, vec_set(0.0f, M2C_MEMBER(arg0, f32 *, 0x84) + M2C_MEMBER(arg0, f32 *, 0xB0), 0.0f, 0.0f));
    __asm__ volatile("" : "+r"(to));
    hit = func_001D3CE0(from, to, sp, (sp + 0x10), M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, s64 *, 0xA0));
    if (hit == 2) {
        M2C_MEMBER((void *)D_005D6690, Vector *, 0).q = M2C_MEMBER(sp, Vector *, 0x10).q;
    }
    temp_s0 = vec_add_xyz(temp_s2, M2C_MEMBER(sp, VecUnion *, 0x20).v);
    forwardHit = func_001D3CE0(temp_s2, temp_s0, (void *)D_005D6670, (void *)D_005D6680, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, s64 *, 0xA0));
    if (forwardHit == 2) {
        from = vec_add_xyz(temp_s0, vec_set(0.0f, 0.8f, 0.0f, 0.0f));
        __asm__ volatile("" : "+r"(from));
        forwardHit = (func_001D3CE0(from, temp_s0, (sp + 0x40), (sp + 0x50), M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, s64 *, 0xA0)) != 2) ? 0 : forwardHit;
    }
    temp_s1 = vec_set(-M2C_MEMBER(sp, VecUnion *, 0x20).f[2], 0.0f, M2C_MEMBER(sp, VecUnion *, 0x20).f[0], 0.0f);
    sideStep = vec_scale(temp_s1, 0.2f);
    sideHit = func_001D3CE0(vec_add(temp_s2, sideStep), vec_sub(temp_s2, temp_s1), (void *)D_005D6670, (void *)D_005D6680, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, s64 *, 0xA0));
    otherSideHit = func_001D3CE0(vec_sub(temp_s2, sideStep), vec_add(temp_s2, temp_s1), (void *)D_005D6670, (void *)D_005D6680, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, s64 *, 0xA0));
    M2C_MEMBER((void *)D_005D6690, s32 *, 0xC) = 0;
    if (hit == 0 && (forwardHit != 0 || (sideHit != 0 && otherSideHit != 0))) {
        hit = 2;
        M2C_MEMBER(sp, Vector *, 0x0).q = M2C_MEMBER(position, Vector *, 0).q;
        M2C_MEMBER(sp, Vector *, 0x10).q = vec_axis_y();
    }
    M2C_MEMBER(arg0, s32 *, 0xC4) = hit;
    M2C_MEMBER(arg0, Vector *, 0xD0).q = M2C_MEMBER(sp, Vector *, 0x0).q;
    M2C_MEMBER(arg0, Vector *, 0xE0).q = M2C_MEMBER(sp, Vector *, 0x10).q;
}
