#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00235EE8(s32);
void func_00237130(void *);
void func_00239550(s32);
Handle func_0024A150(void);

void func_00237520(void *arg0) {
    f32 zero;

    /* Preserve the reload of zero used for the packed vectors below. */
    M2C_FIELD(arg0, volatile f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    zero = M2C_FIELD(arg0, volatile f32 *, 0x50);
    M2C_FIELD(arg0, s128 *, 0x60) = vec_set(zero, zero, zero, zero);
    M2C_FIELD(arg0, s32 *, 0x118) = 0x5555;
    M2C_FIELD(arg0, s128 *, 0x210) = vec_splat(128.0f);
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    M2C_FIELD(arg0, s16 *, 0x82) = 0;
    M2C_FIELD(arg0, f32 *, 0xA0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x9C) = 1.0f;
    M2C_FIELD(arg0, s16 *, 0x86) = 0;
    M2C_FIELD(arg0, s16 *, 0x84) = 0;
    M2C_FIELD(arg0, s16 *, 0x112) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s16 *, 0x160) = 0;
    M2C_FIELD(arg0, s16 *, 0x88) = 0;
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
    M2C_FIELD(arg0, s16 *, 0x8E) = 0;
    M2C_FIELD(arg0, s16 *, 0x90) = 0;
    M2C_FIELD(arg0, s16 *, 0x92) = 0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    func_00237130(arg0);
    func_00235EE8((s32) arg0);
    M2C_FIELD(arg0, f32 *, 0x1A0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x1A8) = -1;
    M2C_FIELD(arg0, Handle *, 0x1B0) = func_0024A150();
    M2C_FIELD(arg0, s128 *, 0x1C0) = vec_set(0.12f, -0.29f, zero, zero);
    M2C_FIELD(arg0, Handle *, 0x1D0) = M2C_FIELD(arg0, Handle *, 0x1E0) = M2C_FIELD(arg0, Handle *, 0x1F0) = func_0024A150();
    M2C_FIELD(arg0, s16 *, 0x200) = 0;
    M2C_FIELD(arg0, s16 *, 0x202) = 0;
    func_00239550((s32) arg0);
    M2C_FIELD(arg0, s8 *, 0x5484) = 0;
    M2C_FIELD(arg0, s128 *, 0x5490) = vec_set(1.0f, 1.0f, zero, zero);
}
