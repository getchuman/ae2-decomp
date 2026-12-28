#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00277E00(s128);
s32 func_002781F8(s128, s32);
s32 func_0034BE98(s32);

extern M2C_UNK D_0051DA30[];

void func_00278448(s32 arg0, s32 arg1) {
    s32 count;
    s128 key;
    register s32 first __asm__("$16");
    s32 end;
    s32 record;
    s32 slots;
    s32 index;
    void *handles;
    void *keys;
    void *entry;

    first = arg1 < 0 ? 1 : arg1;
    end = arg1 < 0 ? 2 : arg1 + 1;
    slots = first;
    key = M2C_FIELD((void *)D_0051DA30, s128 *, 0);
    M2C_FIELD(arg0, s128 *, 0x10) = key;
    M2C_FIELD(arg0, s32 *, 0x30) = func_00277E00(key);
    /* Matching device: keep a distinct copy of the starting slot across the call. */
    __asm__ volatile("" : "+r"(first) : "r"(slots));
    if (slots < end) {
        keys = (void *)((slots * 0x10) + arg0 + 0x10);
        handles = (void *)((slots * 4) + arg0 + 0x30);
        slots = end - slots;
        do {
            if (arg1 != 0) {
                M2C_FIELD(handles, s32 *, 0) = -1;
                if (M2C_FIELD(keys, s8 *, 0) != 0) {
                    M2C_FIELD(handles, s32 *, 0) = func_00277E00(M2C_FIELD(keys, s128 *, 0));
                }
            }
            slots -= 1;
            keys += 0x10;
            handles += 4;
        } while (slots != 0);
    }
    index = 0;
    count = M2C_FIELD(arg0, u8 *, 0x38);
    if (count != 0) {
        /* Matching device: separate the pointer setup from the count test. */
        __asm__ volatile("");
        entry = (void *)(arg0 + 0x60);
        do {
            key = M2C_FIELD(entry, s128 *, 0x150);
            if (vec_is_nonzero(key) != 0) {
                record = func_002781F8(key, 0);
                if (record != 0) {
                    M2C_FIELD(entry, s32 *, 0x160) = func_0034BE98(record);
                    M2C_FIELD(entry, u16 *, 0x180) = (u16) M2C_FIELD(record, u16 *, 0x14);
                    M2C_FIELD(entry, u16 *, 0x182) = (u16) M2C_FIELD(record, u16 *, 0x16);
                }
            }
            index += 1;
            entry += 0x220;
        } while (index < (s32) M2C_FIELD(arg0, u8 *, 0x38));
    }
}
