#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"

void boss_common_draw(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void boss_common_draw_inline(s32 a0, s32 a1) { boss_common_draw(a0, a1); }
void boss_set_motion(s32, s128, s32);
static inline void boss_set_motion_inline(s32 a0, s128 a1, s32 a2) { boss_set_motion(a0, a1, a2); }
void func_00137D80(s32);
static inline void func_00137D80_inline(s32 a0) { func_00137D80(a0); }
void func_00137EF8(s32);
static inline void func_00137EF8_inline(s32 a0) { func_00137EF8(a0); }
s32 func_001383A0(s32);
static inline s32 func_001383A0_inline(s32 a0) { return func_001383A0(a0); }
void func_00139AF8(s32, s32, s32);
static inline void func_00139AF8_inline(s32 a0, s32 a1, s32 a2) { func_00139AF8(a0, a1, a2); }
void func_0013A4B8(s32, s32);
static inline void func_0013A4B8_inline(s32 a0, s32 a1) { func_0013A4B8(a0, a1); }
void func_0013B2D8(void *);
static inline void func_0013B2D8_inline(s32 a0) { func_0013B2D8(a0); }
void func_0013CD20(s32);
static inline void func_0013CD20_inline(s32 a0) { func_0013CD20(a0); }
void func_0013CFB0(s32);
static inline void func_0013CFB0_inline(s32 a0) { func_0013CFB0(a0); }
void func_0013D2C8(void *);
static inline void func_0013D2C8_inline(s32 a0) { func_0013D2C8(a0); }
void func_0013D3E0(s32);
static inline void func_0013D3E0_inline(s32 a0) { func_0013D3E0(a0); }
void func_0017D390(s32, s32, s128, s128);
static inline void func_0017D390_inline(s32 a0, s32 a1, s128 a2, s128 a3) { func_0017D390(a0, a1, a2, a3); }
s8 script_set_global(s32, s128, s128);
s128 object_position(s32);
static inline s128 object_position_inline(s32 a0) { return object_position(a0); }
s128 object_direction(s32);
static inline s128 object_direction_inline(s32 a0) { return object_direction(a0); }
extern M2C_UNK D_004ED550[];

u16 boss_common_create(s32 arg0, s32 arg1, s128 arg2, s128 arg3) {
    void *base_D_004ED550;
    s8 value6;
    s16 value5;
    s128 value4;
    s32 value3;
    s32 value2;
    void *value1;
    u32 temp_s1;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    value2 = arg0;
    M2C_FIELD(func_001383A0_inline(arg0), s32 *, 0x3C) = 1;
    value2 += 0x220;
    func_00137EF8_inline(value2);
    M2C_FIELD(arg0, s128 *, 0x10) = object_position_inline(arg1);
    M2C_FIELD(arg0, s128 *, 0x20) = object_direction_inline(arg1);
    M2C_FIELD(arg0, s128 *, 0x30) = vec_set(0.0f, 1.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, s128 *, 0x40) = vec_set(1.0f, 1.0f, 1.0f, 0.0f);
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) 13.9999991f;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) 27.999999f;
    temp_s1 = arg0;
    temp_s1 += 0x10;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
    M2C_FIELD(arg0, u32 *, 0x54) = 0x64;
    M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD(arg0, s32 *, 0xA0) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = M2C_FIELD(arg0, s32 *, 0xCC) = M2C_FIELD(arg0, s32 *, 0xC8) = M2C_FIELD(arg0, s32 *, 0xC4) = 0x10;
    value1 = arg0;
    value1 += 0xE0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_0017D390_inline(arg1, value1, arg2, arg3);
    M2C_FIELD(arg0, u32 *, 0x1C30) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C34) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F40) = 0;
    boss_set_motion_inline(arg0, arg3, 1);
    func_00137D80_inline(arg0);
    func_00139AF8_inline(arg0 + 0x2E0, temp_s1, arg0 + 0x20);
    value3 = 0x3F0;
    value3 += arg0;
    func_0013A4B8_inline(value3, temp_s1);
    func_0013B2D8_inline(arg0);
    func_0013CD20_inline(arg0);
    func_0013CFB0_inline(arg0);
    func_0013D3E0_inline(arg0);
    func_0013D2C8_inline(arg0);
    boss_common_draw_inline(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    base_D_004ED550 = D_004ED550;
    script_set_global((u32) D_003B20A0.stage_values, M2C_FIELD(base_D_004ED550, s128 *, 0), (s128) 0);
}
