#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_DF0(void *base, s32 i) { return (u8 *) base + i * 0xDF0; }
s32 saru_part_add();
M2C_UNK func_00184B78();
M2C_UNK func_00184BB0();
M2C_UNK func_00184BD0();
void *saru_part_find();
s32 func_001C5530();
M2C_UNK object_set_flags();
void *func_001DA978();
s32 func_001DABD0();
extern s128 D_00526AB0;
extern s128 D_00526AC0;
extern s128 D_00526AD0;
extern s128 D_00526AE0;
extern s128 D_00526AF0;
extern s128 D_00526B00;
extern s128 D_00526B10;
extern s128 D_00526B20;
extern s128 D_00526B30;
extern s128 D_00526B40;
extern s128 D_00526B50;
extern s128 D_00526B60;
extern s128 D_00526B70;
void func_00353D50(s32, s32);

void saru_cannon_message56(void *arg0) {
    s128 temp_s1_2_8_8_6_4;
    s32 temp_v0;
    s32 temp_v0_8;
    void * arg0_ = arg0;
    s32 temp_v0_11;
    s128 var_a2_2;
    s128 var_a2_3;
    void *temp_v0_9;
    void *temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_2;
    s32 temp_s5;
    void *temp_s4;
    void *temp_v0_6;
    s128 var_a2;

    temp_s1_2_8_8_6_4 = script_arg(0);
    temp_s4 = arg0_ + 0x7260;
    temp_s5 = arg0_ + 0x1D0;
    temp_v0 = saru_part_add(arg0_, temp_s1_2_8_8_6_4);
    M2C_FIELD(element_DF0((void *) (arg0_), temp_v0), s32 *, 0x1E0) = 1;
    func_00184B78(arg0_, temp_v0, D_00526AB0);
    func_00184B78(arg0_, temp_v0, D_00526AC0);
    func_00184B78(arg0_, temp_v0, D_00526AD0);
    func_00184BB0(arg0_, temp_v0, D_00526AE0);
    func_00184BD0(arg0_, temp_v0, func_00353D50);
    temp_v0_2 = func_001C5530(0, M2C_FIELD(arg0_, s32 *, 0x7214), temp_s1_2_8_8_6_4);
    M2C_FIELD(temp_s4, s32 *, 0x3C) = 1;
    M2C_FIELD(temp_s4, s32 *, 0x4C) = temp_v0_2;
    temp_v0_3 = saru_part_find(temp_s5, D_00526AF0);
    if (((temp_v0_3 != NULL))) {
        var_a2 = M2C_FIELD(temp_v0_3, s128 *, 0x30);
    } else {
        var_a2 = M2C_FIELD(arg0_, s128 *, 0x140);
    }
    temp_v0_5 = func_001DABD0(D_00526B00, D_00526B10, var_a2, vec_with_z((s128) 0, 1.0f));
    M2C_FIELD(temp_s4, u32 *, 0x50) = temp_v0_5;
    object_set_flags(temp_v0_5, 2);
    M2C_FIELD(func_001DA978(temp_v0_5), u32 *, 0x4C) = 0;
    temp_v0_6 = saru_part_find(temp_s5, D_00526B20);
    if ((temp_v0_6 != NULL)) {
        var_a2_2 = M2C_FIELD(temp_v0_6, s128 *, 0x30);
    } else {
        var_a2_2 = M2C_FIELD(arg0_, s128 *, 0x140);
    }
    temp_v0_8 = func_001DABD0(D_00526B30, D_00526B40, var_a2_2, vec_with_z((s128) 0, 1.0f));
    M2C_FIELD(temp_s4, u32 *, 0x58) = temp_v0_8;
    object_set_flags(temp_v0_8, 2);
    M2C_FIELD(func_001DA978(temp_v0_8), u32 *, 0x4C) = 0;
    temp_v0_9 = saru_part_find(temp_s5, D_00526B50);
    var_a2_3 = (((temp_v0_9 != NULL))) ? M2C_FIELD(temp_v0_9, s128 *, 0x30) : M2C_FIELD(arg0_, s128 *, 0x140);
    temp_v0_11 = func_001DABD0(D_00526B60, D_00526B70, var_a2_3, vec_with_z((s128) 0, 1.0f));
    M2C_FIELD(temp_s4, u32 *, 0x54) = temp_v0_11;
    object_set_flags(temp_v0_11, 2);
    M2C_FIELD(func_001DA978(temp_v0_11), s32 *, 0x4C) = 0;
}
