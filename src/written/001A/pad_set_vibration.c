#include "common.h"
#include "float_minmax.h"

typedef struct {
    u8 pad0[0x104];
    s8 unk104;
    s8 unk105;
    u8 pad106[0x13A];
} Entry; /* size 0x240 */

extern Entry D_0053E980[];

void pad_set_vibration(s32 arg0, s32 arg1, s32 arg2) {
    Entry *entry = &D_0053E980[arg0];

    if (arg1 == 0) {
        entry->unk104 = arg2 != 0;
    } else {
        entry->unk105 = int_clamp(arg2, 0, 0xFF);
    }
}
