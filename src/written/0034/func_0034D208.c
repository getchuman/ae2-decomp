#include "common.h"
#include "texture_slot.h"

s32 func_0034D078(s32, s32, s32);
s32 func_0034FF08(s32, Texture *);

/* Matching devices: separate the type-test copy from the slot address
 * and keep the address components live for the later call. The clobbers
 * position the return-address save before the pointer calculation. */
s32 func_0034D208(s32 index) {
    s32 off = index * sizeof(Texture);
    Texture *base = D_005E7FB0;
    register Texture *slot __asm__("$7");
    register Texture *test __asm__("$2");
    __asm__("" : "+r"(base));
    __asm__("" : "+r"(index) :: "$31", "$7");
    slot = (void *)(off + (s32)base);
    test = slot;
    __asm__("" : "+r"(slot));
    __asm__("" : "+r"(test), "+r"(slot), "+r"(off), "+r"(base));
    if (test->type != 0x10) {
        return func_0034D078(index, 0, 7);
    }
    if (slot->state == 0) {
        func_0034FF08(0, (void *)(off + (s32)base));
    }
    return 1;
}
