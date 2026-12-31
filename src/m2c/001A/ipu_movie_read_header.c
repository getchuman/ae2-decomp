#include "common.h"
#include "m2c_macros.h"

s32 sceIpuSync(s32, s32);

u32 ipu_movie_read_header(void) {
    u32 var_s1;
    void *var_s0;

    var_s0 = (void *)0x10000000;
    var_s0 = (void *)0x10002000;
    M2C_FIELD((void *)0x10002000, u32 *, 0) = 0x40000000U;
    sceIpuSync(0, 0);
    var_s1 = M2C_FIELD((void *)0x10002000, u32 *, 0);
    sceIpuSync(0, 0);
    M2C_FIELD((void *)0x10002000, u32 *, 0) = 0x40000008U;
    var_s1 = var_s1 >> 0x18;
    sceIpuSync(0, 0);
    return var_s1;
}

typedef struct {
    u8 pad[0x70];
    s32 busy;
    s32 ready;
} State;

s32 ipu_movie_decode_start(State *s) {
    u32 flags, command;

    if (!s->ready) {
        return 0;
    }
    if (!s->busy) {
        flags = ipu_movie_read_header();
        *(volatile u32 *) 0x10002010 = (flags & ~4) << 16;
        command = (((flags >> 2) & 1) << 24) | 0x10010000;
        *(volatile u32 *) 0x10002000 = command;
        s->busy = 1;
    }
    return 1;
}
