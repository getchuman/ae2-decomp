#include "common.h"
#include "m2c_macros.h"

void *func_00202F10(s32 arg0, void **list) {
    /* Matching device: keep the head in v0 across both traversals. */
    register void *node __asm__("$5") = *list;
    register void *head __asm__("$2") = node;
    while (node) {
        node = M2C_FIELD(node, void **, 0x14);
    }
    node = head;
    while (node) {
        node = M2C_FIELD(node, void **, 0x14);
    }
    return head;
}
