#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004E9D90;
extern s128 D_004EBBE0;
extern s128 D_004EBBF0;
extern s128 D_004EBC00;
extern s128 D_004EBC10;
extern s128 D_004EBC20;
extern s128 D_004EBC30;
extern s128 D_004EBC40;
extern s128 D_004EBC50;
extern s128 D_004EBC60;
extern s128 D_004EBC70;
extern s128 D_004EBC80;
extern s128 D_004EBC90;
extern s128 D_004EBCA0;
extern s128 D_004EBCB0;
extern s128 D_004EBCC0;
extern s128 D_004EBCD0;
extern s128 D_004EBCE0;
extern s128 D_004EBCF0;
extern s128 D_004EBD00;
extern s128 D_004EBD10;
extern s128 D_004EBD20;
extern s128 D_004EBD30;
extern s128 D_004EBD40;
extern s128 D_004EBD50;
extern s128 D_004EBD60;
extern s128 D_004EBD70;
extern s128 D_004EBD80;
extern s128 D_004EBD90;
extern s128 D_004EBDA0;
extern s128 D_004EBDB0;
extern s128 D_004EBDC0;
extern s128 D_004EBDD0;

void func_00133678(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_10;
    f32 var_f0_11;
    f32 var_f0_12;
    f32 var_f0_13;
    f32 var_f0_14;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    f32 var_f0_8;
    f32 var_f0_9;
    s128 var_v0;
    s32 var_v0_2;

    if (func_0019F108(D_004EBBE0) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EBBF0);
    goto block_8;
block_3:
    if (arg1 != 0) {
        goto block_5;
    }
    goto block_7;
block_5:
    var_v0 = M2C_FIELD(arg1, s128 *, 0);
    goto block_8;
block_7:
    var_v0 = D_004E9D90;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EBC00) == 0) {
        goto block_10;
    }
    var_f0 = low_float(func_0019F128(D_004EBC10));
    goto block_12;
block_10:
    var_f0 = 1.0f;
    if (arg1 == 0) {
        goto block_12;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x10);
block_12:
    M2C_FIELD(arg0, f32 *, 0x10) = var_f0;
    if (func_0019F108(D_004EBC20) == 0) {
        goto block_14;
    }
    var_f0_2 = low_float(func_0019F128(D_004EBC30));
    goto block_16;
block_14:
    var_f0_2 = 1.0f;
    if (arg1 == 0) {
        goto block_16;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x14);
block_16:
    M2C_FIELD(arg0, f32 *, 0x14) = var_f0_2;
    if (func_0019F108(D_004EBC40) == 0) {
        goto block_18;
    }
    var_f0_3 = low_float(func_0019F128(D_004EBC50));
    goto block_20;
block_18:
    var_f0_3 = 1.5e+02f;
    if (arg1 == 0) {
        goto block_20;
    }
    var_f0_3 = M2C_FIELD(arg1, f32 *, 0x18);
block_20:
    M2C_FIELD(arg0, f32 *, 0x18) = var_f0_3;
    if (func_0019F108(D_004EBC60) == 0) {
        goto block_22;
    }
    var_f0_4 = low_float(func_0019F128(D_004EBC70));
    goto block_24;
block_22:
    var_f0_4 = 0.5f;
    if (arg1 == 0) {
        goto block_24;
    }
    var_f0_4 = M2C_FIELD(arg1, f32 *, 0x1C);
block_24:
    M2C_FIELD(arg0, f32 *, 0x1C) = var_f0_4;
    if (func_0019F108(D_004EBC80) == 0) {
        goto block_26;
    }
    var_f0_5 = low_float(func_0019F128(D_004EBC90));
    goto block_28;
block_26:
    var_f0_5 = 8e+01f;
    if (arg1 == 0) {
        goto block_28;
    }
    var_f0_5 = M2C_FIELD(arg1, f32 *, 0x20);
block_28:
    M2C_FIELD(arg0, f32 *, 0x20) = var_f0_5;
    if (func_0019F108(D_004EBCA0) == 0) {
        goto block_30;
    }
    var_f0_6 = low_float(func_0019F128(D_004EBCB0));
    goto block_32;
block_30:
    var_f0_6 = 0.5f;
    if (arg1 == 0) {
        goto block_32;
    }
    var_f0_6 = M2C_FIELD(arg1, f32 *, 0x24);
block_32:
    M2C_FIELD(arg0, f32 *, 0x24) = var_f0_6;
    if (func_0019F108(D_004EBCC0) == 0) {
        goto block_34;
    }
    var_f0_7 = low_float(func_0019F128(D_004EBCD0));
    goto block_36;
block_34:
    var_f0_7 = 1.8e+02f;
    if (arg1 == 0) {
        goto block_36;
    }
    var_f0_7 = M2C_FIELD(arg1, f32 *, 0x28);
block_36:
    M2C_FIELD(arg0, f32 *, 0x28) = var_f0_7;
    if (func_0019F108(D_004EBCE0) == 0) {
        goto block_38;
    }
    var_f0_8 = low_float(func_0019F128(D_004EBCF0));
    goto block_40;
block_38:
    var_f0_8 = 0.5f;
    if (arg1 == 0) {
        goto block_40;
    }
    var_f0_8 = M2C_FIELD(arg1, f32 *, 0x2C);
block_40:
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f0_8;
    if (func_0019F108(D_004EBD00) == 0) {
        goto block_42;
    }
    var_f0_9 = low_float(func_0019F128(D_004EBD10));
    goto block_44;
block_42:
    var_f0_9 = 0.3f;
    if (arg1 == 0) {
        goto block_44;
    }
    var_f0_9 = M2C_FIELD(arg1, f32 *, 0x30);
block_44:
    M2C_FIELD(arg0, f32 *, 0x30) = var_f0_9;
    if (func_0019F108(D_004EBD20) == 0) {
        goto block_47;
    }
    var_f0_10 = low_float(func_0019F128(D_004EBD30));
    goto block_49;
block_47:
    var_f0_10 = 0.3f;
    if (arg1 == 0) {
        goto block_49;
    }
    var_f0_10 = M2C_FIELD(arg1, f32 *, 0x34);
block_49:
    M2C_FIELD(arg0, f32 *, 0x34) = var_f0_10;
    if (func_0019F108(D_004EBD40) == 0) {
        goto block_52;
    }
    var_f0_11 = low_float(func_0019F128(D_004EBD50));
    goto block_54;
block_52:
    var_f0_11 = 8e+01f;
    if (arg1 == 0) {
        goto block_54;
    }
    var_f0_11 = M2C_FIELD(arg1, f32 *, 0x38);
block_54:
    M2C_FIELD(arg0, f32 *, 0x38) = var_f0_11;
    if (func_0019F108(D_004EBD60) == 0) {
        goto block_56;
    }
    var_f0_12 = low_float(func_0019F128(D_004EBD70));
    goto block_58;
block_56:
    var_f0_12 = 0.3f;
    if (arg1 == 0) {
        goto block_58;
    }
    var_f0_12 = M2C_FIELD(arg1, f32 *, 0x3C);
block_58:
    M2C_FIELD(arg0, f32 *, 0x3C) = var_f0_12;
    if (func_0019F108(D_004EBD80) == 0) {
        goto block_61;
    }
    var_f0_13 = low_float(func_0019F128(D_004EBD90));
    goto block_63;
block_61:
    var_f0_13 = 0.02f;
    if (arg1 == 0) {
        goto block_63;
    }
    var_f0_13 = M2C_FIELD(arg1, f32 *, 0x40);
block_63:
    M2C_FIELD(arg0, f32 *, 0x40) = var_f0_13;
    if (func_0019F108(D_004EBDA0) == 0) {
        goto block_66;
    }
    var_f0_14 = low_float(func_0019F128(D_004EBDB0));
    goto block_68;
block_66:
    var_f0_14 = 2.5f;
    if (arg1 == 0) {
        goto block_68;
    }
    var_f0_14 = M2C_FIELD(arg1, f32 *, 0x44);
block_68:
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0_14;
    if (func_0019F108(D_004EBDC0) == 0) {
        goto block_71;
    }
    var_v0_2 = low_word(func_0019F128(D_004EBDD0));
    goto block_73;
block_71:
    var_v0_2 = 0x78;
    if (arg1 == 0) {
        goto block_73;
    }
    var_v0_2 = M2C_FIELD(arg1, s32 *, 0x48);
block_73:
    M2C_FIELD(arg0, s32 *, 0x48) = var_v0_2;
    return;
}
