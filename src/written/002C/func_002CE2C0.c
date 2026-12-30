#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

void func_001C4BB8(s32, s128, s128);
void func_001C9550(s32, s128);
void func_0026DC40(s32);
void func_0026DD10(s32);
void func_002C5D88(s32);
s32 func_00343410(s32, s128);
s32 func_00348628(s32, s32, s128);

extern s32 D_003B2104[];
extern M2C_UNK D_004D5F00[];
extern M2C_UNK D_004D5F20[];
extern s128 D_00520040;
extern s128 D_00520050;
extern M2C_UNK D_005E0930[];
typedef struct { s128 f0; s128 f10; } T005E0950;
extern T005E0950 D_005E0950;

void func_002CE2C0(s32 arg0) {
    s32 temp_a0;
    s32 var_s0;
    s32 index;
    void *temp_v0;
    void *temp_v0_2;
    void *var_s2;

    var_s0 = arg0;
    temp_a0 = M2C_MEMBER(M2C_MEMBER(var_s0, void **, 0x54), s32 *, 0);
    var_s2 = (void *) var_s0 + 0x70;
    if (temp_a0 >= 0) {
        if (D_003B2104[0] == 0) {
            func_001C4BB8(temp_a0, D_005E0950.f10, D_005E0950.f0);
        }
    }
    mat_set_scale((void *) 0x70003250, 1.0f);
    func_001C9550(0x70003210, M2C_MEMBER(var_s0, VecUnion *, 0x280).v);
    mat_mul((void *) 0x70003210, (void *) 0x70003210, (void *) 0x70003250);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = (s128) M2C_MEMBER(var_s0, VecUnion *, 0x230).v;
    mat_copy(var_s2, (void *) 0x70003210);
    M2C_MEMBER(var_s2, s32 *, 0x44) = (s32) M2C_MEMBER(var_s0, s32 *, 0x22C);
    func_0026DC40((s32) var_s2);
    func_0026DD10((s32) var_s2);
    func_002C5D88(var_s0);
    mat_copy((void *) var_s0 + 0x2E0, (void *) func_00343410(M2C_MEMBER(var_s2, s32 *, 0x40), D_00520040));
    index = 0;
    func_00348628(0x70003210, (s32) var_s2, D_00520050);
    M2C_MEMBER(M2C_MEMBER(var_s0, void **, 0x54), VecUnion *, 0x10).v = (s128) M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
    /* Keep the call in its own block and the resulting vector in v0 to match scheduling. */
    do {
        var_s0 = index * 0x10;
        index += 1;
        temp_v0 = var_s0 + (void *)D_004D5F00;
        var_s0 = (s32) (var_s0 + (void *)D_005E0930);
        do {
            func_00348628(0x70003210, (s32) var_s2, M2C_MEMBER(temp_v0, VecUnion *, 0).v);
        } while (0);
        {
            register s128 value __asm__("$2") = M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
            M2C_MEMBER(var_s0, VecUnion *, 0).v = value;
        }
    } while (index < 2);
    index = 0;
    do {
        var_s0 = index * 0x10;
        index += 1;
        temp_v0_2 = var_s0 + (void *)D_004D5F20;
        var_s0 = (s32) (var_s0 + (void *)&D_005E0950);
        do {
            func_00348628(0x70003210, (s32) var_s2, M2C_MEMBER(temp_v0_2, VecUnion *, 0).v);
        } while (0);
        {
            register s128 value __asm__("$2") = M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
            M2C_MEMBER(var_s0, VecUnion *, 0).v = value;
        }
    } while (index < 2);
}
