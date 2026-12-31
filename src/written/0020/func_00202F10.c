#include "common.h"
#include "m2c_macros.h"

void *func_00202F10(s32 arg0, void **list) {
    void *node = *list;
    void *head = node;

    while (node) {
        node = M2C_FIELD(node, void **, 0x14);
    }
    node = head;
    while (node) {
        node = M2C_FIELD(node, void **, 0x14);
    }
    node = head; /* matching device: the head goes back through the same variable */
    return node;
}
