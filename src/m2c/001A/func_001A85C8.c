#include "common.h"
#include "m2c_macros.h"

s32 func_00376E98(s32, s32);

u32 func_001A85C8(void) {
    u32 var_s1;
    void *var_s0;

    var_s0 = (void *)0x10000000;
    var_s0 = (void *)0x10002000;
    M2C_FIELD((void *)0x10002000, u32 *, 0) = 0x40000000U;
    func_00376E98(0, 0);
    var_s1 = M2C_FIELD((void *)0x10002000, u32 *, 0);
    func_00376E98(0, 0);
    M2C_FIELD((void *)0x10002000, u32 *, 0) = 0x40000008U;
    var_s1 = var_s1 >> 0x18;
    func_00376E98(0, 0);
    return var_s1;
}

typedef struct {
    u8 pad[0x70];
    s32 busy;
    s32 ready;
} State;

s32 func_001A8638(State *s) {
    u32 flags, command;
    /* Preserve the busy flag register. */
    register s32 busy __asm__("$2");
    if (!s->ready) {
        return 0;
    }
    busy = s->busy;
    if (busy) {
        return 1;
    }
    {
        /* Match the device setup block. */
        do {
            flags = func_001A85C8();
            *(volatile u32 *)0x10002010 = (flags & ~4) << 16;
            command = (((flags >> 2) & 1) << 24) | 0x10010000;
            *(volatile u32 *)0x10002000 = command;
            s->busy = 1;
        } while (0);
    }
    return 1;
}
