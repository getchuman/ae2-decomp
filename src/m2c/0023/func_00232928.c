#include "common.h"
#include "m2c_macros.h"
s32 channels_get_volume(void);
void channel_stop(s32);
void channel_set_volume(s32, s32, s32);
void func_00232608(s32);

extern f32 D_0053524C;

static inline void channel_stop_inline(s32 a0) {
    channel_stop(a0);
}

void func_00232928(s32 arg0) {
    s32 tmp81;
    u32 tmp38_5;
    s32 tmp68;
    u32 tmp38;
    s64 tmp46;
    void * tmp71;
    s32 tmp61;
    s32 tmp42;
    s32 tmp64;
    u32 tmp64_8_6_2_3;
    s32 tmp46_2;
    s32 tmp46_2_5;
    s64 tmp64_8_6_2;
    s32 tmp64_8_6;
    s32 tmp64_8;
    s32 tmp42_3;
    s64 tmp46_2_5_8_6;
    u32 tmp46_2_5_8;
    s32 arg0_ = arg0;
    channel_stop_inline(1);
    M2C_MEMBER(arg0, u64 *, 0x10) = 2;
    M2C_FIELD(arg0_, s32 *, 0x68) = 0;
    D_0053524C = 0;
    M2C_MEMBER(arg0, f32 *, 0x70) = 4.0f;
    M2C_MEMBER(arg0, f32 *, 0x18) = (f32) D_0053524C;
    tmp81 = M2C_MEMBER(arg0_, s32 *, 0x104);
    func_00232608(tmp81);
    channel_set_volume(1, channels_get_volume(), 0);
}
