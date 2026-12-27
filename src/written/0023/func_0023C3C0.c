#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0020BE98(s128, s128, s128);
s32 func_00223EF0(s32);
void func_0022CF40(s32, s128);
void func_0023B238(s32, s32);
s128 func_0026B370(void *);
void func_00393F20(s32, s32, s32, s32, ...);

extern M2C_UNK D_00519808[];
extern M2C_UNK D_00519820[];

void func_0023C3C0(s32 arg0) {
    u8 sp[0x20] __attribute__((aligned(16)));
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_s2;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    /* Matching device: keep the selected handle in the original register pair. */
    register s64 var_v0 __asm__("$2");
    register s64 var_v1 __asm__("$3");

    M2C_FIELD(arg0, s32 *, 0xB5C) = (s32) M2C_FIELD(arg0, s32 *, 0xB50);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0xB50) + func_00223EF0(0);
    M2C_FIELD(arg0, s32 *, 0xB50) = temp_v1;
    if (temp_v1 > 0) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0xB50) = 1;
block_2:
    var_a0 = M2C_FIELD(arg0, s32 *, 0xB50);
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0xB54) - 1;
    if (temp_v1_2 >= var_a0) {
        goto block_4;
    }
    M2C_FIELD(arg0, s32 *, 0xB50) = temp_v1_2;
    var_a0 = temp_v1_2;
block_4:
    if (M2C_FIELD(arg0, s32 *, 0xB5C) != var_a0 || M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        M2C_FIELD(arg0, s16 *, 0xB58) = 1;
        func_0023B238(arg0, 0);
        var_a0 = M2C_FIELD(arg0, s32 *, 0xB50);
    } else {
        M2C_FIELD(arg0, s16 *, 0xB58) = 0;
    }

    if (var_a0 == 0) {
        goto first;
    }
    if (var_a0 == 1) {
        var_v0 = M2C_FIELD(arg0, s64 *, 0x850);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x858);
    } else if (var_a0 == 2) {
        var_v0 = M2C_FIELD(arg0, s64 *, 0x860);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x868);
    } else if (var_a0 == 3) {
        var_v0 = M2C_FIELD(arg0, s64 *, 0x870);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x878);
    } else if (var_a0 == 4) {
        var_v0 = M2C_FIELD(arg0, s64 *, 0x880);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x888);
    } else if (var_a0 == 5) {
        var_v0 = M2C_FIELD(arg0, s64 *, 0x890);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x898);
    } else if (var_a0 == 6) {
        var_v0 = M2C_FIELD(arg0, s64 *, 0x8A0);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x8A8);
    } else if (var_a0 == 7) {
        var_v0 = M2C_FIELD(arg0, s64 *, 0x8B0);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x8B8);
    } else if (var_a0 == 8) {
        var_v0 = M2C_FIELD(arg0, s64 *, 0x8C0);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x8C8);
    } else if (var_a0 == 9) {
        var_v0 = M2C_FIELD(arg0, s64 *, 0x8D0);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x8D8);
    } else {
    first:
        var_v0 = M2C_FIELD(arg0, s64 *, 0x840);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x848);
    }
    M2C_FIELD(sp, s64 *, 0x10) = var_v0;
    M2C_FIELD(sp, s64 *, 0x18) = var_v1;
    /* Complete the handle stores before preparing the call. */
    __asm__ volatile("" : : : "memory");
    temp_s2 = func_0026B370(sp + 0x10);
    temp_s1 = vec_unit_w();
    temp_s0 = M2C_FIELD((void *)D_00519820, s128 *, 0);
    M2C_FIELD(sp, s128 *, 0x0) = (s128) 0;
    func_00393F20((s32) sp, 0x10, (s32) (void *)D_00519808, M2C_FIELD(arg0, s32 *, 0xB50));
    temp_v0 = func_0020BE98(temp_s0, M2C_FIELD(sp, s128 *, 0x0), temp_s1);
    temp_v0_2 = vec_with_z(temp_v0, 0);
    func_0022CF40(arg0 + 0xB40, vec_add(temp_s2, vec_with_w(temp_v0_2, 0)));
    return;
}
