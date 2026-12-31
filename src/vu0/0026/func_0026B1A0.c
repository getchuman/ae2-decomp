#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 window_exists(s32);
s32 WinGetLocalMem(s32);
s32 sprite_window_make(s32, s32, s32, s32, s32, s32, ...);

#ifdef VERSION_SCPS_15025
s32 window_is_none(s128);
void func_0024A038(s32);
#define V(object, offset) M2C_FIELD(object, VecUnion *, offset).v

s32 func_0026B1A0(s32 arg0, s32 arg1) {
    u8 sp[0x20] __attribute__((aligned(16)));
    s32 from;
    s32 to;
    s128 v, w;

    copy_pair(sp, arg1);
    from = WinGetLocalMem((s32) sp);
    if (window_is_none(*(s128 *) sp)) {
        func_0024A038((s32) sp);
    }
    sprite_window_make((s32) (sp + 0x10), from + 0x15A, (s32) M2C_FIELD(from, u16 *, 0x17A), (s32) M2C_FIELD(from, u16 *, 0x17C), (s32) M2C_FIELD(from, u16 *, 0x17E), (s32) M2C_FIELD(from, u16 *, 0x180));
    to = WinGetLocalMem((s32) (sp + 0x10));
    v = V(from, 0x20);
    V(to, 0x20) = v;
    V(to, 0x30) = v;
    V(to, 0x50) = V(from, 0x50);
    w = V(from, 0xA0);
    V(to, 0xA0) = w;
    V(to, 0xB0) = w;
    V(to, 0xD0) = V(from, 0xD0);
    V(to, 0xE0) = V(from, 0xE0);
    M2C_FIELD(to, u16 *, 0x158) = M2C_FIELD(from, u16 *, 0x158);
    copy_pair(arg0, sp + 0x10);
    return arg0;
}
#else
s32 func_0026B1A0(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s128 temp_v1;
    s128 temp_v1_2;
    s128 temp_v1_3;
    s32 temp_s1;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_2;
    void *temp_a0;
    void *temp_v0;
    void *var_a0;

    copy_pair(sp, arg1);
    temp_s1 = WinGetLocalMem((s32) sp);
    window_exists((s32) sp);
    sprite_window_make((s32) (sp + 0x10), temp_s1 + 0x15C, (s32) M2C_FIELD(temp_s1, u16 *, 0x16C), (s32) M2C_FIELD(temp_s1, u16 *, 0x16E), (s32) M2C_FIELD(temp_s1, u16 *, 0x170), (s32) M2C_FIELD(temp_s1, u16 *, 0x172));
    window_exists((s32) (sp + 0x10));
    temp_v0 = WinGetLocalMem((s32) (sp + 0x10));
    temp_v1 = M2C_FIELD(temp_s1, s128 *, 0x20);
    var_a0 = temp_v0 + 0x60;
    M2C_FIELD(temp_v0, s128 *, 0x20) = temp_v1;
    var_a3 = 3;
    M2C_FIELD(temp_v0, s128 *, 0x30) = temp_v1;
    M2C_FIELD(temp_v0, s128 *, 0x40) = temp_v1;
    M2C_FIELD(temp_v0, s128 *, 0x50) = (s128) M2C_FIELD(temp_s1, s128 *, 0x50);
    temp_v1_2 = M2C_FIELD(temp_s1, s128 *, 0xA0);
    M2C_FIELD(temp_v0, s128 *, 0xA0) = temp_v1_2;
    M2C_FIELD(temp_v0, s128 *, 0xB0) = temp_v1_2;
    M2C_FIELD(temp_v0, s128 *, 0xD0) = (s128) M2C_FIELD(temp_s1, s128 *, 0xD0);
    M2C_FIELD(temp_v0, s128 *, 0xE0) = (s128) M2C_FIELD(temp_s1, s128 *, 0xE0);
    M2C_FIELD(temp_v0, s128 *, 0xF0) = (s128) M2C_FIELD(temp_s1, s128 *, 0xF0);
    M2C_FIELD(temp_v0, s128 *, 0x100) = (s128) M2C_FIELD(temp_s1, s128 *, 0x100);
    M2C_FIELD(temp_v0, s128 *, 0x110) = (s128) M2C_FIELD(temp_s1, s128 *, 0x110);
    M2C_FIELD(temp_v0, s128 *, 0x120) = (s128) M2C_FIELD(temp_s1, s128 *, 0x120);
    M2C_FIELD(temp_v0, s128 *, 0xC0) = (s128) M2C_FIELD(temp_s1, s128 *, 0xC0);
    M2C_FIELD(temp_v0, s128 *, 0x130) = (s128) M2C_FIELD(temp_s1, s128 *, 0x130);
    M2C_FIELD(temp_v0, u8 *, 0x158) = (u8) M2C_FIELD(temp_s1, u8 *, 0x158);
    do {
        M2C_FIELD(var_a0, s128 *, 0) = vec_set(1.0f, 1.0f, 1.0f, 1.0f);
        var_a0 += 0x10;
        var_a3 -= 1;
    } while (var_a3 >= 0);
    var_a2 = 0x200;
    var_a3_2 = 1;
    do {
        temp_a0 = temp_v0 + var_a2;
        temp_v1_3 = M2C_FIELD((temp_s1 + var_a2), s128 *, 0);
        var_a2 += 0x10;
        M2C_FIELD(temp_a0, s128 *, 0) = temp_v1_3;
        var_a3_2 -= 1;
    } while (var_a3_2 >= 0);
    copy_pair(arg0, (u8 *) (sp) + 0x10);
    return arg0;
}
#endif
