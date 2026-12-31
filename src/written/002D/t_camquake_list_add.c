#include "common.h"
#include "m2c_macros.h"

s32 t_camquake_list_add(s32 owner, s32 node) {
    s32 head = M2C_FIELD(owner, s32 *, 0x20);
    s32 current = head;

    while (current != 0) {
        s32 next = M2C_FIELD(current, s32 *, 0);

        if (current == node) {
            return 1;
        }
        current = next;
    }
    M2C_FIELD(node, s32 *, 0) = head;
    M2C_FIELD(owner, s32 *, 0x20) = node;
    return 0;
}
