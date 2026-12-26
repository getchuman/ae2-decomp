#include "common.h"
#include "m2c_macros.h"

extern void *D_004D9EC8[];

static inline void reset_entry(void *entry, s32 value) {
    M2C_FIELD(entry, s32 *, 0xB4) &= ~1;
    M2C_FIELD(entry, s32 *, 0xB8) = (M2C_FIELD(entry, s32 *, 0xB8) | 6) & ~0x30;
    M2C_FIELD(entry, s32 *, 0xE0) = value;
    M2C_FIELD(entry, s32 *, 0xF8) = value;
}

void func_003182B0(s32 group, s32 value) {
    int i, end;
    if (group == -1) {
        for (i = 1; i < 6; i++)
            reset_entry(D_004D9EC8[i], value);
        group = 1;
    }
    end = group * 5 + 6;
    i = group * 5 + 1;
    for (; i < end; i++)
        reset_entry(D_004D9EC8[i], value);
}
