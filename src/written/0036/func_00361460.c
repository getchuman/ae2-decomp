#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001C9C38(s32, s32);
void func_001D3118(s32, s128, s32, s32, u64);
s32 func_001DA978(s32);

extern M2C_UNK D_00503CB0[];


void func_00361460(s32 arg0) {
    /* Matching device: preserve the packed X basis in v0 and separate
     * the scratch matrix addresses before the in-place scale. */
    f32 length;
    void *source;
    register void *dst __asm__("$5");
    s128 scale;
    s128 start;
    s128 end;
    s128 zero;
    register s128 basis __asm__("$2");
    s128 midpoint;
    void *state;
    void *object;

    state = (void *)(arg0 + 0x7260);
    object = (void *)func_001DA978(M2C_MEMBER(arg0, s32 *, 0x7214));
    M2C_MEMBER(object, VecUnion *, 0x10).v = (s128) M2C_MEMBER(arg0, s128 *, 0x140);
    M2C_MEMBER(object, VecUnion *, 0x20).v = (s128) M2C_MEMBER(arg0, s128 *, 0x150);
    if (M2C_MEMBER(state, s32 *, 0xA0) == 0) {
        return;
    }
    end = M2C_MEMBER(state, s128 *, 0x90);
    start = M2C_MEMBER(arg0, s128 *, 0x140);
    length = vec_x(vec_distance(start, end));
    zero = (s128) 0;
    basis = pcpyld(pcpyud(zero, zero), prot3w(pextlw(1.0f, zero)));
    __asm__("" : "+r"(basis));
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x210).v = basis;
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x220).v = vec_sub(start, end);
    func_001C9C38(0x70003210, 0);
    scale = vec_set(10.0f, length, 10.0f, 1.0f);

    dst = (void *)0x70003210;
    __asm__("" : "+r"(dst));
    source = dst;
    __asm__("" : "+r"(source) : "r"(scale));
    mat_scale(dst, source, scale);
    midpoint = vec_lerp(start, end, 0.5f);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = vec_with_w(midpoint, 1.0f);
    func_001D3118((s32) (void *)D_00503CB0, (s128) 0, 0x70003210, 0x10, (u32)func_001DA978(M2C_MEMBER(arg0, s32 *, 0x7214)) | 0x1E00000000LL);
    return;
}
