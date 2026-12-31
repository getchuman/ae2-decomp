#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s32 D_004D5858[];
TABLE_IN_THIS_FILE(D_004D5858, 0x88);
s128 name_from_text(s32);
s32 vibration_stop(s128, s32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
extern M2C_UNK D_004D5858[];
s128 name_from_text(s32);
s32 vibration_stop(s128, s32);

void player_stop_vibration(s32 arg0, s32 arg1) {
    s32 i;

    if (arg1 >= 0x11) {
        return;
    }
    if (arg1 < 0) {
        for (i = 0; i < 0x11; i++) {
            vibration_stop(name_from_text(D_004D5858[i * 2]), 0);
        }
    } else {
        vibration_stop(name_from_text(D_004D5858[arg1 * 2]), 0);
    }
}
