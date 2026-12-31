#include "common.h"
#include "m2c_macros.h"

s32 sceMpegAddCallback(void *decoder, s32 index, s32 callback, s32 context) {
    s32 old;
    void *base = M2C_FIELD(decoder, void **, 0x40);
    s32 *field = (s32 *)(base + 0xC);
    index *= 8;
    /* Matching device: keep the entry offset and table base separate. */
    __asm__("" : : "r"(index), "r"(field));
    field = (s32 *)((void *)field + index);

    M2C_FIELD(base + index, s32 *, 0x10) = context;
    old = *field;
    *field = callback;
    return old;
}
