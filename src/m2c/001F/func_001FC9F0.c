#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 func_001DABD0(s128, s128, s128, s128);
typedef struct { u8 p0[0xA0]; void *fA0; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s128 D_00512520;

s32 func_001FC9F0(s128 arg0, s128 arg1, s128 arg2, s128 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_a1;
    void *temp_a7;

    temp_a1 = D_003B20A0.fA0 + 0x884;
    temp_v1 = M2C_FIELD(temp_a1, s32 *, 0);
    M2C_FIELD(((temp_v1 * 4) + D_003B20A0.fA0), s32 *, 0x804) = (s32) M2C_FIELD(D_003B20A0.fA0, s32 *, 0x800);
    temp_a7 = D_003B20A0.fA0 + 0x800;
    M2C_FIELD(temp_a1, s32 *, 0) = (s32) (temp_v1 + 1);
    temp_v0_2 = M2C_FIELD(temp_a7, s32 *, 0);
    M2C_FIELD(temp_a7, s32 *, 0) = (s32) (temp_v0_2 + 1);
    M2C_FIELD(element_10((void *) (D_003B20A0.fA0), temp_v0_2), s128 *, 0) = arg3;
    temp_v0 = func_001DABD0(arg0, D_00512520, arg1, arg2);
    temp_v1_2 = M2C_FIELD(D_003B20A0.fA0, s32 *, 0x884) - 1;
    M2C_FIELD(D_003B20A0.fA0, s32 *, 0x884) = temp_v1_2;
    M2C_FIELD(D_003B20A0.fA0, s32 *, 0x800) = (s32) M2C_FIELD(((temp_v1_2 * 4) + D_003B20A0.fA0), s32 *, 0x804);
    return temp_v0;
}
