#include "handle.h"
#include "mmi.h"

s32 func_00249F10(Handle *);
void func_0026A5B0(Handle *, s128, s32);

void func_00260720(s32 arg0) {
    Handle *item = (Handle *)(arg0 + 0x270);
    s32 i = 5;

    do {
        if (func_00249F10(item) != 0) {
            func_0026A5B0(item, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 2);
        }
        item++;
    } while (--i >= 0);
}
