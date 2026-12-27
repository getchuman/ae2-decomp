#include "common.h"

extern s8 D_003E06A2[];
void *func_001C8210(s128);
void *func_001C7978(void);
void func_001C8240(void *, void *, f32, s32);

s32 func_001C8280(s128 key, s32 mode, f32 level) {
    void *source = func_001C8210(key);
    void *slot;

    if (!source) {
        return 1;
    }
    if (!D_003E06A2[0]) {
        return 1;
    }
    slot = func_001C7978();
    if (!slot) {
        return 1;
    }
    func_001C8240(slot, source, level, mode);
    return 0;
}
