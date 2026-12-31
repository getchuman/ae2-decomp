#include "common.h"

typedef struct {
    u8 pad0[0x100];
    s32 handle;
    u8 low, high;
} Device;
extern void sceVibSetActParam(s32, s32, u8 *, s32, u8 *);

void pad_send_vibration(Device *d) {
    u8 data[16];
    u8 command[16];

    command[0] = 3;
    data[0] = d->low | (d->high << 1);
    data[1] = d->high >> 7;
    sceVibSetActParam(d->handle, 1, command, 2, data);
}
