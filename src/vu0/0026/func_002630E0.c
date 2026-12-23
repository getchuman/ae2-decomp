#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0019C480(s128);
s128 func_001AD390(s128, s128, s128, s128);
s32 func_001B7D60(s32, s32);
void func_001B82B8(s32);
s32 func_001B8390(s32, s32, s32);
void func_001B85E0(s32, s32);
void func_001C9D20(void);
void func_00221A20(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00221A20_inline(s32 a0, s32 a1) { func_00221A20(a0, a1); }
void func_0024A138(s32);
void func_0025E960(s32, s32);
void func_00262B50(s32);
s32 func_00270608(s32, s32, f32);
extern M2C_UNK D_0051C500[];
extern M2C_UNK D_0051C510[];
extern M2C_UNK D_0051C520[];

void func_002630E0(s32 arg0) {
    s128 value1;
    s32 temp_v0;
    s128 temp_a3;
    s32 var_s1;
    s32 var_s2;

    var_s1 = arg0;
    var_s2 = 5;
    func_0019C480(M2C_FIELD((void *)D_0051C500, s128 *, 0));
    value1 = M2C_FIELD((void *)D_0051C510, s128 *, 0);
    func_0019C480(value1);
    func_001C9D20();
    func_00221A20_inline(arg0, 0x450);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = -1;
    M2C_FIELD(arg0, s32 *, 0x260) = -1;
    func_0024A138(arg0 + 0x10);
    func_0024A138(arg0 + 0x20);
    func_0024A138(arg0 + 0x30);
    func_0024A138(arg0 + 0x50);
    do {
        var_s2 -= 1;
        func_0024A138(var_s1 + 0x1A0);
        func_0024A138(var_s1 + 0x200);
        var_s1 += 0x10;
    } while (0 <= var_s2);
    temp_v0 = low_word(func_001AD390(M2C_FIELD((void *)D_0051C520, s128 *, 0), vec_unit_w(), (s128) 0, vec_with_word_x((s128) 0, 5)));
    M2C_FIELD(arg0, s32 *, 0x60) = temp_v0;
    func_00270608(temp_v0, 0, 0.0f);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x420) = 1;
    func_00262B50(arg0);
    M2C_FIELD(arg0, s32 *, 0x424) = 0;
    M2C_FIELD(arg0, s32 *, 0x438) = 4;
    M2C_FIELD(arg0, s32 *, 0x42C) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x43C) = 6;
    M2C_FIELD(arg0, s32 *, 0x440) = 4;
    M2C_FIELD(arg0, s32 *, 0x428) = 0;
    M2C_FIELD(arg0, s32 *, 0x430) = 0;
    func_001B85E0(0, 0);
    func_001B82B8(0);
    func_001B8390(0, 0x33, 0);
    func_001B7D60(7, 1);
    func_0025E960(arg0, 0x9999);
}
