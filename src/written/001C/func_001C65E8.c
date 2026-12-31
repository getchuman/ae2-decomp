#include "common.h"

extern void *monkey_profiles(void) __attribute__((pure));
extern s32 *monkey_settings_find(void *, s128);
extern s8 D_003E0758[];

s32 func_001C65E8(s128 name) {
    void *owner = monkey_profiles();
    s128 key = name;
    s32 *entry;
    s32 index;

    entry = monkey_settings_find(owner, key);
    if (!entry) return 0;
    index = entry[16];
    if (index == -1) {
        return 0;
    }
    return D_003E0758[index];
}
