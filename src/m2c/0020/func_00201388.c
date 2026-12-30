#include "common.h"
#include "m2c_macros.h"

extern s32 D_005365EC;

void func_00201388(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 != 0) {
        func_00201388(temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) D_005365EC;
    D_005365EC = arg0;
}

void func_002015A8(s32 list, s32 node) {
    s32 prev;

    if (node == M2C_FIELD(list, s32 *, 0)) {
        M2C_FIELD(list, s32 *, 0) = M2C_FIELD(node, s32 *, 0x14);
    } else {
        prev = M2C_FIELD(list, s32 *, 0);
        while (M2C_FIELD(prev, s32 *, 0x14) != node) {
            prev = M2C_FIELD(prev, s32 *, 0x14);
        }
        M2C_FIELD(prev, s32 *, 0x14) = M2C_FIELD(node, s32 *, 0x14);
        if (node == M2C_FIELD(list, s32 *, 4)) {
            M2C_FIELD(list, s32 *, 4) = prev;
        }
    }
    M2C_FIELD(node, s32 *, 0x14) = 0;
    func_00201388(node);
}
