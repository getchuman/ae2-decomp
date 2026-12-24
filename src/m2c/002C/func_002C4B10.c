#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
typedef struct { u8 unk0[0x14]; void (*go)(s32); u8 pad[0x68]; } T;
extern T D_004D5A60[];

s32 func_001D3428(s128, s32, s32, s32, f32);

void func_002C4B10(s32 arg0) {
    s64 list[32];
    s32 n, i;

    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        s128 at = M2C_FIELD(arg0, s128 *, 0x230);

        n = func_001D3428(at, 0x10, list, 32, M2C_FIELD(arg0, f32 *, 0x48));
        for (i = 0; i < n; i++) {
            s64 id = list[i];

            send_message_11((s32) id, (s32) (id >> 32), arg0, 0x12, at, M2C_FIELD(arg0, s128 *, 0x250));
        }
    }
    if (D_004D5A60[M2C_FIELD(arg0, s32 *, 0x50)].go != 0) {
        D_004D5A60[M2C_FIELD(arg0, s32 *, 0x50)].go(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x584) = 0;
}
