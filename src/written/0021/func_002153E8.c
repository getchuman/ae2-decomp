#include "common.h"

s32 func_001B79C0(s32);
void func_002153C8(s32, s32);
s64 func_00223290(void);
s32 func_00249F10(s32);

void func_002153E8(s32 obj) {
    /* Matching device: the second sound ID is stored on the stack across the call. */
    volatile s32 id;

    func_002153C8(obj, 0x124);
    func_00249F10(obj + 0x10);
    func_001B79C0(0x800);
    id = 0x1141;
    func_00223290();
    func_001B79C0(id);
}
