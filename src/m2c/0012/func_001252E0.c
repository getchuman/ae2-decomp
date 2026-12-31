#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 strcmp(s32, s32);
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
    if (strcmp(arg1, (s32) (void *)D_004E73D0) != 0) {
        goto block_3;
    }
    return (s32) (M2C_FIELD((arg2 + arg0), s8 *, 0x50));
block_3:
    if (0 == strcmp(arg1, (s32) (void *)D_00534130)) {
        goto block_5;
    }
    goto block_7;
block_5:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x53);
block_7:
    if (strcmp(arg1, (s32) (void *)D_00534138) == 0) {
        goto block_9;
    }
    goto block_11;
block_9:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x5B);
block_11:
    if (strcmp(arg1, (s32) (void *)D_00534140) == 0) {
        goto block_13;
    }
    goto block_15;
block_13:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x8D);
block_15:
    if (strcmp(arg1, (s32) (void *)D_00534148) == 0) {
        goto block_17;
    }
    goto block_19;
block_17:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x91);
block_19:
    if (strcmp(arg1, (s32) (void *)D_004E73E0) == 0) {
        goto block_21;
    } else {
        goto block_23;
    }
block_21:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0xA2);
block_23:
    if (strcmp(arg1, (s32) (void *)D_00534150) == 0) {
        return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0xD4);
    }
    goto block_27;
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0xD4);
block_27:
    if (strcmp(arg1, (s32) (void *)D_00534158) == 0) {
        return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x106);
    }
    goto block_31;
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x106);
block_31:
    if (strcmp(arg1, (s32) (void *)D_00534160) == 0) {
        goto block_33;
    } else {
        goto block_35;
    }
block_33:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x121);
block_35:
    if (strcmp(arg1, (s32) (void *)D_004E73F0) == 0) {
        goto block_37;
    }
    goto block_39;
block_37:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, BY_VERSION(0x13B, 0x138));
block_39:
    if (strcmp(arg1, (s32) (void *)D_00534168) == 0) {
        goto block_41;
    }
    goto block_43;
block_41:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, BY_VERSION(0x140, 0x13D));
block_43:
    if (strcmp(arg1, (s32) (void *)D_00534170) == 0) {
        goto block_45;
    }
    goto block_47;
block_45:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, BY_VERSION(0x14A, 0x147));
block_47:
    if (strcmp(arg1, (s32) (void *)D_00534178) == 0) {
        goto block_49;
    }
    goto block_51;
block_49:
    return (s32) (M2C_FIELD((arg2 + arg0), s8 *, BY_VERSION(0x14B, 0x148)));
block_51:
    if (strcmp(arg1, (s32) (void *)D_00534180) == 0) {
        goto block_53;
    } else {
        goto block_55;
    }
block_53:
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, BY_VERSION(0x14C, 0x149));
block_55:
    if (strcmp(arg1, (s32) (void *)D_00534188) == 0) {
        return (s32) M2C_FIELD((arg2 + arg0), s8 *, BY_VERSION(0x14D, 0x14A));
    }
    return 0;
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, BY_VERSION(0x14D, 0x14A));
}
