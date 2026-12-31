#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "game.h"

extern u32 D_003E0664[];
extern M2C_UNK D_003EFA90[];
extern M2C_UNK D_003EFAA8[];
extern M2C_UNK D_003EFD50[];
extern M2C_UNK D_003EFE40[];
extern M2C_UNK D_003EFF30[];
extern M2C_UNK D_003EFF3C[];
extern M2C_UNK D_003EFF48[];
extern M2C_UNK D_003F0008[];
extern M2C_UNK D_003F0018[];
extern M2C_UNK D_003F0028[];
extern M2C_UNK D_003F0088[];
extern M2C_UNK D_003F0160[];
extern M2C_UNK D_003F0238[];
extern M2C_UNK D_003F0260[];
extern M2C_UNK D_003F02A8[];
extern M2C_UNK D_003F0308[];

void *func_00224510(u32 arg0) {
    s16 base_D_003F0018;
    s64 base_D_003F0238;
    void *base_D_003EFD50;

    if ((arg0 - 0x2C) >= 0x14U) {
        goto block_5;
    } else {
        if ((u32) D_003B20A0.map == 0x72) {
            return (((arg0 - 0x2C) * 0xC) + (void *)D_003EFE40);
        } else {
            base_D_003EFD50 = D_003EFD50;
            return (base_D_003EFD50 + (0xC * (arg0 - 0x2C)));
        }
    }
    return ((0xC * (arg0 - 0x2C)) + (void *)D_003EFD50);
block_5:
    if (arg0 != 0x41) {
        goto block_12;
    }
    if ((D_003E0664[0] - 3) < 2U) {
        goto block_8;
    }
    goto block_11;
block_8:
    return (void *)D_003EFF3C;
block_11:
    return D_003EFF30;
block_12:
    if (0xCU <= (u32) (arg0 - 0xE)) {
        goto block_14;
    }
    return ((void *)D_003EFA90 + (0xC * arg0));
block_14:
    if ((arg0 - 0x1B) < 0x10U) {
        goto block_16;
    } else {
        goto block_18;
    }
block_16:
    return ((void *)D_003EFF48 + (0xC * (arg0 - 0x1B)));
block_18:
    if (arg0 == 6) {
        goto block_20;
    } else {
        goto block_23;
    }
block_20:
    return (void *)D_003EFAA8;
block_23:
    if (arg0 == 0x42) {
        goto block_25;
    }
    goto block_28;
block_25:
    return (void *)D_003F0008;
block_28:
    if (0x43 == arg0) {
        return D_003F0018;
    } else {
        goto block_33;
        return D_003F0018;
    }
block_33:
    if ((u32) (arg0 - 0x44) >= BY_VERSION(8U, 7U)) {
        goto block_36;
    }
    return ((arg0 * 0xC) + ((void *)D_003F0028 - 0x330));
block_36:
    if (0x12U > (arg0 - BY_VERSION(0x74, 0x73))) {
        goto block_38;
    }
    goto block_40;
block_38:
    return (((arg0 - BY_VERSION(0x74, 0x73)) * 0xC) + (void *)D_003F0088);
block_40:
    if ((arg0 - BY_VERSION(0x5A, 0x59)) < 0x12U) {
        return ((void *)D_003F0160 + ((arg0 - BY_VERSION(0x5A, 0x59)) * 0xC));
    }
    goto block_44;
    return ((void *)D_003F0160 + ((arg0 - BY_VERSION(0x5A, 0x59)) * 0xC));
block_44:
    if ((arg0 - BY_VERSION(0x4D, 0x4C)) < 3U) {
        goto block_46;
    } else {
        goto block_48;
    }
block_46:
    return ((void *)D_003F0238 + (0xC * (arg0 - BY_VERSION(0x4D, 0x4C))));
block_48:
    if (!(6U > (arg0 - BY_VERSION(0x6D, 0x6C)))) {
        goto block_52;
    } else {
        goto block_50;
    }
block_50:
    return ((void *)D_003F0260 + ((arg0 - BY_VERSION(0x6D, 0x6C)) * 0xC));
block_52:
    if (8U > (arg0 - BY_VERSION(0x51, 0x50))) {
        goto block_54;
    } else {
        goto block_56;
    }
block_54:
    return ((void *)D_003F02A8 + ((arg0 - BY_VERSION(0x51, 0x50)) * 0xC));
block_56:
    if (arg0 != 8) {
        goto block_59;
    } else {
        return (void *)D_003F0308;
    }
block_59:
    return NULL;
}
