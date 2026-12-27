#include "common.h"
#include "m2c_macros.h"

void func_00201388(s32);

void func_002015A8(s32 list, s32 node) {
    /* Matching device: keep the list head in v0 and the traversal cursor separate. */
    register s32 head __asm__("$2") = M2C_FIELD(list, s32 *, 0);
    s32 prev;

    prev = head;
    if (node == head) {
        M2C_FIELD(list, s32 *, 0) = M2C_FIELD(node, s32 *, 0x14);
    } else {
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
