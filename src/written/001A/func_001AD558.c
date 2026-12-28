#include "common.h"

typedef struct {
    u8 pad[256];
    s32 handle;
    u8 flag, value;
} Device;
extern void func_0036BAB8(s32, s32, u8 *, s32, u8 *);

void func_001AD558(Device *d) {
    u8 data[16];
    u8 command[16];
    /* Match the input byte register. */
    register u8 value __asm__("$2") = d->value;
    command[0] = 3;
    data[0] = d->flag | (value << 1);
    data[1] = value >> 7;
    func_0036BAB8(d->handle, 1, command, 2, data);
}
