#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00201358(s32, s32, s32, s32);
s32 func_002030C8(s32, s32);
s32 func_00203168(s32, s32, s32);
void func_002032F0(s32, s32, s32);
void func_00203368(s32);

void region_connect(s32 arg0) {
    s32 other;
    s32 node;
    s32 owner;
    owner = arg0;
    func_00203368(arg0);
    node = M2C_FIELD(owner, s32 *, 4);
    if (node != 0) {
        do {
            func_002032F0(owner, M2C_FIELD(owner, s32 *, 0xC), node);
            func_002032F0(owner, M2C_FIELD(owner, s32 *, 0x10), node);
            node = M2C_FIELD(node, s32 *, 0x30);
        } while (node != 0);
    }
    for (node = M2C_FIELD(owner, s32 *, 4); node != 0; node = M2C_FIELD(node, s32 *, 0x30)) {
        for (other = M2C_FIELD(owner, s32 *, 4); other != 0; other = M2C_FIELD(other, s32 *, 0x30)) {
            if (node != other && func_002030C8(node, other) != 0) {
                M2C_FIELD(node, s32 *, 0x2C) = func_00201358(M2C_FIELD(node, s32 *, 0x2C), 0, func_00203168(owner, node, other), other);
            }
        }
    }
}
