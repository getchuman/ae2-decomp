#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001AD390(s128, s128, s128, s128);
void func_001B82B8(s32);
s32 func_001B8390(s32, s32, s32);
s32 func_001B83F8(s32);
void func_001B8488(s32);
void func_00214948(s32, s32);
void func_00214BF8(s32, s32, s128, s32);
void func_00215F50(s32);
s32 func_002233D0(void);
void func_0024A138(s32);
void func_0024A150(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
s32 func_00270608(s32, s32, f32);
extern M2C_UNK D_00513FA0[];

void func_00214990(void *arg0) {
    u8 sp[0x20];
    s128 temp_a1;
    s128 temp_a3;
    s32 temp_a3_2;
    s32 temp_v0;
    s32 var_s2;
    void *temp_a0;
    void *var_s0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x280) = 0;
    func_00214948((s32) arg0, 0x99394);
    temp_v0 = low_word(func_001AD390(M2C_FIELD((void *)D_00513FA0, s128 *, 0), vec_unit_w(), (s128) 0, vec_with_word_x(((s128) 0), 5)));
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    func_00270608(temp_v0, 0, 0.0f);
    temp_a1 = vec_set(282.35672f, 0.0f, -274.32276f, 0.0f);
    M2C_FIELD(arg0, s128 *, 0x20) = temp_a1;
    M2C_FIELD(arg0, s128 *, 0x30) = vec_set(297.694f, -5.0f, -315.32276f, 0.0f);
    func_0026FCD8(M2C_FIELD(arg0, s32 *, 0x10), temp_a1);
    func_0026FD40(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s128 *, 0x30));
    func_0024A150((s32) sp);
    M2C_FIELD(arg0, s64 *, 0x40) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0x48) = M2C_FIELD(sp, s64 *, 0x8);
    func_002233D0();
    for (var_s2 = 0; var_s2 < 5; var_s2++) {
        temp_a0 = ((s32) (arg0) + 0x70 + var_s2 * 0x60);
        temp_a3_2 = var_s2;
        func_00214BF8((s32) temp_a0, (s32) arg0, M2C_FIELD(arg0, s128 *, 0x30), temp_a3_2);
    }
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    func_0024A138((s32) (arg0 + 0x270));
    func_001B8488(1);
    func_001B82B8(1);
    func_001B8390(1, 3, 1);
    func_001B83F8(1);
    func_0024A150((s32) (sp + 0x10));
    M2C_FIELD(arg0, s64 *, 0x2C0) = M2C_FIELD(sp, s64 *, 0x10);
    M2C_FIELD(arg0, s64 *, 0x2C8) = M2C_FIELD(sp, s64 *, 0x18);
    func_00215F50((s32) arg0);
}
