#include "common.h"
#include "m2c_macros.h"

void func_001FF638(void *);
void func_001FF968(void *);

void func_001FF998(void *object) {
    register void *target __asm__("$4");
    void *node = M2C_FIELD(M2C_FIELD(object, void **, 8), void **, 0x24);
    if (!node || !M2C_FIELD(node, void **, 0x50)) {
        M2C_FIELD(object, s32 *, 0) = -1;
        return;
    }
    do {
        func_001FF638(node);
        node = M2C_FIELD(node, void **, 0x50);
        target = object;
    } while (node);

    /* Keep object live as the tail-call argument moves into the branch delay slot. */
    __asm__("" : "+r"(target) : "r"(object));
    func_001FF968(target);
}
