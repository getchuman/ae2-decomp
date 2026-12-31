#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00235DE8(void *, void *);
s32 WinGetPriority(void *);
s128 window_inner_rect(void *);

void func_00235E30(void *src, void *dst) {
    VecUnion position;
    s128 value;
    void *slot;

    slot = src + 0x10;
    value = window_inner_rect(slot);
    M2C_FIELD(dst, s8 *, 0xC4) = 1;
    M2C_FIELD(dst, s128 *, 0x60) = value;
    position.v = value;
    M2C_FIELD(dst, AnyField *, 0x1C).w = WinGetPriority(slot) + 3;
    M2C_FIELD(dst, f32 *, 0x40) = position.f[0] - M2C_FIELD(src, f32 *, 0x60);
    M2C_FIELD(dst, f32 *, 0x44) = position.f[1] - M2C_FIELD(src, f32 *, 0x64);
    M2C_FIELD(dst, f32 *, 0xA4) = M2C_FIELD(src, f32 *, 0x9C);
    func_00235DE8(src, dst);
}
