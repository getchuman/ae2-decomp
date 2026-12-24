#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0();
s32 func_001E7218() __attribute__((pure));
M2C_UNK func_001E7228();
s32 func_001E7328() __attribute__((pure));
void *func_001E74A8() __attribute__((pure));
s32 func_001E74B0() __attribute__((pure));
M2C_UNK func_001E74C0();
void *func_001E7540() __attribute__((pure));
s32 func_001E7548();
s32 func_001E7610();
M2C_UNK func_001E77C0();
s128 func_00207D60() __attribute__((pure));
M2C_UNK func_00207D68();
M2C_UNK func_00208668();
extern f32 D_0053457C;
extern f32 D_00534580;
extern f32 D_00534584;

s32 func_001F32D0(s32 arg0) {
    s128 sp10;
    M2C_UNK sp20;
    s128 temp_a0;
    s128 temp_s2;
    s128 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s0;
    temp_s0 = func_001E7540(arg0, 4);
    if (func_001E74B0(arg0) == 0) {
        func_001E74C0(arg0, 0x100);
        M2C_FIELD(temp_s0, s128 *, 0) = (s128) 0;
        return func_001E7548(arg0);
    }
    temp_v0 = func_001E7328(arg0);
    temp_s4 = func_00207D60(temp_v0);
    temp_a0 = temp_s4;
    temp_s2 = vec_add(temp_a0, M2C_FIELD(temp_s0, s128 *, 0));
    M2C_FIELD(temp_s0, s128 *, 0) = vec_sub(M2C_FIELD(temp_s0, s128 *, 0), pcpyld_0b(pextlw_a0(D_0053457C)));
    temp_v0_2 = func_001D3CE0(temp_a0, temp_s2, &sp10, &sp20, 7, 0);
    if (temp_v0_2 != 0) {
        if (temp_v0_2 == 1) {
            sp10 = temp_s4;
        }
        func_00207D68(temp_v0, sp10);
        M2C_FIELD(temp_s0, s128 *, 0) = vec_scale(M2C_FIELD(temp_s0, s128 *, 0), -D_00534580);
        if (func_001E7218(arg0) == 0) {
            func_001E7228(arg0);
        }
        if (vec_x(vec_length(M2C_FIELD(temp_s0, s128 *, 0))) < D_00534584) {
            return func_001E7610(arg0, M2C_FIELD(func_001E74A8(arg0), s32 *, 4));
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
    func_00207D68(temp_v0, temp_s2);
    func_00208668(temp_v0);
    if (func_001E7218(arg0) == 0) {
        func_001E77C0(arg0);
    }
    return 0;
}
