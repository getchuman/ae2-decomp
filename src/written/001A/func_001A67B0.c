#include "common.h"
#include "m2c_macros.h"
s32 func_001AA650(s32);
void func_001AA6C0(s32);

extern M2C_UNK D_003B20A0[];
extern M2C_UNK D_003DF5C0[];
extern s32 D_005347F8;
extern s32 D_00534840;
/* matching device: preserve counter, flag clear and immediate reload order. */
extern volatile s32 D_00534844;
extern volatile s32 D_00534850;
extern s32 D_00534854;
extern s32 D_005363F8;

s32 func_001A67B0(s32 arg0) {
    s32 first;
    s32 item;
    u32 state;
    s32 bit;

    bit = M2C_MEMBER((void *) D_003B20A0, u32 *, 4) & 1;
    if (D_00534840 == 0) {
        goto inactive;
    }
    D_00534844 += 1;
    D_00534850 = 0;
    if (D_00534850 != 0) {
        goto done;
    }
    first = func_001AA650((s32)D_003DF5C0);
    item = first;
    if (first == 0) {
        D_005363F8 += 1;
        return 0;
    }
    if (M2C_MEMBER(item, u32 *, 0) == 2) {
        M2C_FIELD(item, s32 *, 0) = 0;
        func_001AA6C0((s32)D_003DF5C0);
        item = func_001AA650((s32)D_003DF5C0);
    }
    if (item == 0) {
        D_005363F8 += 1;
        return 0;
    }
    if (bit == 0) {
        state = M2C_MEMBER(item, u32 *, 0);
        if (state != 3) {
            goto check_bit;
        }
        M2C_FIELD(item, s32 *, 0) = 1;
        D_005347F8 = 2;
        goto done;
    }
check_bit:
    if (bit != 1) {
        goto done;
    }

    if (M2C_MEMBER(item, s32 *, 0) == bit) {
        M2C_FIELD(item, s32 *, 0) = 2;
    }
    goto done;
inactive:
    D_00534854 = 0;

done:
    return 0;
}
