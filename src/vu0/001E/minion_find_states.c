#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_00511D60[];
extern M2C_UNK D_00511D88[];
extern M2C_UNK D_00511DB0[];
extern M2C_UNK D_00511DD8[];
extern M2C_UNK D_00511E00[];
extern M2C_UNK D_00511E28[];
extern M2C_UNK D_00511E50[];
extern M2C_UNK D_00511E78[];
extern M2C_UNK D_00511EA0[];
extern M2C_UNK D_00511ED0[];
extern M2C_UNK D_00511EE0[];
extern M2C_UNK D_00511EF0[];
extern M2C_UNK D_00511F00[];
extern M2C_UNK D_00511F10[];
extern M2C_UNK D_00511F20[];
extern M2C_UNK D_00511F30[];
extern M2C_UNK D_00511F40[];
extern M2C_UNK D_00511F50[];
extern M2C_UNK D_00511F60[];
extern M2C_UNK D_00511F70[];

s32 minion_find_states(s128 arg0) {
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511ED0, s128 *, 0)) == 0) {
        goto block_2;
    }
    return (s32) (void *)D_00511DD8;
block_2:
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511EE0, s128 *, 0)) == 0) {
        goto block_5;
    }
    return (s32) (void *)D_00511E00;
block_5:
    if (vec_equal(M2C_FIELD((void *)D_00511EF0, s128 *, 0), pand(pceqb_a0(pceqb_a0(M2C_FIELD((void *)D_00511EF0, s128 *, 0))), arg0)) != 0) {
        goto block_7;
    }
    if (vec_equal(M2C_FIELD((void *)D_00511F00, s128 *, 0), pand(pceqb_a0(pceqb_a0(M2C_FIELD((void *)D_00511F00, s128 *, 0))), arg0)) == 0) {
        goto block_8;
    }
block_7:
    return (s32) (void *)D_00511DB0;
block_8:
    if (vec_equal(M2C_FIELD((void *)D_00511F10, s128 *, 0), pand(pceqb_a0(pceqb_a0(M2C_FIELD((void *)D_00511F10, s128 *, 0))), arg0)) == 0) {
        goto block_10;
    }
    return (s32) (void *)D_00511D88;
block_10:
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511F20, s128 *, 0)) == 0) {
        goto block_13;
    }
    return (s32) (void *)D_00511E28;
block_13:
    if (vec_equal(M2C_FIELD((void *)D_00511F30, s128 *, 0), pand(pceqb_a0(pceqb_a0(M2C_FIELD((void *)D_00511F30, s128 *, 0))), arg0)) == 0) {
        goto block_15;
    }
    return (s32) (void *)D_00511E50;
block_15:
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511F40, s128 *, 0)) == 0) {
        goto block_18;
    }
    return (s32) (void *)D_00511E78;
block_18:
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511F50, s128 *, 0)) != 0) {
        goto block_24;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511F60, s128 *, 0)) != 0) {
        goto block_24;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511F70, s128 *, 0)) != 0) {
        goto block_22;
    }
    goto block_25;
block_22:
block_24:
    return (s32) (void *)D_00511EA0;
block_25:
    return (s32) (void *)D_00511D60;
}
