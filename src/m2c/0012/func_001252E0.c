#include "common.h"
#include "m2c_macros.h"

s32 func_00394444(s32, s32);
extern M2C_UNK D_004E73D0[];
extern M2C_UNK D_004E73E0[];
extern M2C_UNK D_004E73F0[];
extern M2C_UNK D_00534130[];
extern M2C_UNK D_00534138[];
extern M2C_UNK D_00534140[];
extern M2C_UNK D_00534148[];
extern M2C_UNK D_00534150[];
extern M2C_UNK D_00534158[];
extern M2C_UNK D_00534160[];
extern M2C_UNK D_00534168[];
extern M2C_UNK D_00534170[];
extern M2C_UNK D_00534178[];
extern M2C_UNK D_00534180[];
extern M2C_UNK D_00534188[];

s16 func_001252E0(s32 arg0, s32 arg1, s32 arg2) {
    s16 value1;
    if (func_00394444(arg1, (s32) (void *)D_004E73D0) != 0) {
        goto block_3;
    }
    return (s32) (M2C_FIELD((arg2 + arg0), s8 *, 0x50));
block_3:
    if (0 == func_00394444(arg1, (s32) (void *)D_00534130)) {
        goto block_5;
    }
    goto block_7;
block_5:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x53);
block_7:
    if (func_00394444(arg1, (s32) (void *)D_00534138) == 0) {
        goto block_9;
    }
    goto block_11;
block_9:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x5B);
block_11:
    if (func_00394444(arg1, (s32) (void *)D_00534140) == 0) {
        goto block_13;
    }
    goto block_15;
block_13:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x8D);
block_15:
    if (func_00394444(arg1, (s32) (void *)D_00534148) == 0) {
        goto block_17;
    }
    goto block_19;
block_17:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x91);
block_19:
    if (func_00394444(arg1, (s32) (void *)D_004E73E0) == 0) {
        goto block_21;
    } else {
        goto block_23;
    }
block_21:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0xA2);
block_23:
    if (func_00394444(arg1, (s32) (void *)D_00534150) == 0) {
        return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0xD4);
    }
    goto block_27;
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0xD4);
block_27:
    if (func_00394444(arg1, (s32) (void *)D_00534158) == 0) {
        return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x106);
    }
    goto block_31;
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x106);
block_31:
    if (func_00394444(arg1, (s32) (void *)D_00534160) == 0) {
        goto block_33;
    } else {
        goto block_35;
    }
block_33:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x121);
block_35:
    if (func_00394444(arg1, (s32) (void *)D_004E73F0) == 0) {
        goto block_37;
    }
    goto block_39;
block_37:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x13B);
block_39:
    if (func_00394444(arg1, (s32) (void *)D_00534168) == 0) {
        goto block_41;
    }
    goto block_43;
block_41:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x140);
block_43:
    if (func_00394444(arg1, (s32) (void *)D_00534170) == 0) {
        goto block_45;
    }
    goto block_47;
block_45:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x14A);
block_47:
    if (func_00394444(arg1, (s32) (void *)D_00534178) == 0) {
        goto block_49;
    }
    goto block_51;
block_49:
    return (s32) (M2C_FIELD((arg2 + arg0), s8 *, 0x14B));
block_51:
    if (func_00394444(arg1, (s32) (void *)D_00534180) == 0) {
        goto block_53;
    } else {
        goto block_55;
    }
block_53:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x14C);
block_55:
    if (func_00394444(arg1, (s32) (void *)D_00534188) == 0) {
        return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x14D);
    }
    return 0;
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x14D);
}
