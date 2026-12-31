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

void func_00125810(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s8 var_s1;

    var_s2 = arg1;
    var_s3 = arg0;
    var_s1 = (s8) arg3;
    var_s0 = arg2;
    if (strcmp(var_s2, (s32) (void *)D_004E73D0) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0x50) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534130) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0x53) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534138) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0x5B) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534140) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0x8D) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534148) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0x91) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_004E73E0) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0xA2) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534150) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0xD4) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534158) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0x106) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534160) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, 0x121) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_004E73F0) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, BY_VERSION(0x13B, 0x138)) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534168) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, BY_VERSION(0x140, 0x13D)) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534170) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, BY_VERSION(0x14A, 0x147)) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534178) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, BY_VERSION(0x14B, 0x148)) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534180) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, BY_VERSION(0x14C, 0x149)) = var_s1;
    }
    if (strcmp(var_s2, (s32) (void *)D_00534188) == 0) {
        M2C_FIELD((var_s0 + var_s3), s8 *, BY_VERSION(0x14D, 0x14A)) = var_s1;
    }
}
