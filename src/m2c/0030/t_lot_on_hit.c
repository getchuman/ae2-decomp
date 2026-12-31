#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
extern s32 D_00535B60;
void object_remove(s32);
void object_delete(s32);
#include "any_field.h"

s32 sound_play(s32);
s32 stage_object_on_hit(s32, s32);
void func_0033A390(s32, s32);
s128 t_lot_on_hit(s32 arg0, s32 arg1, s128 unused) {
    if (D_00535B60 != 6) {
        return 0;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2C4) & 0x80)) {
        return 0;
    }
    func_0033A390(arg0, arg1);
    if (!(stage_object_on_hit(arg0, arg1) & 1)) {
        return 0;
    }
    D_00535B60 = 7;
    if (((AnyField *) (arg1 + 0xABC))->w != 0) {
        object_remove(M2C_FIELD(arg1, s32 *, 0xABC));
        object_delete(M2C_FIELD(arg1, s32 *, 0xABC));
        M2C_FIELD(arg1, s32 *, 0xABC) = 0;
    }
    sound_play(0x2065);
    switch (M2C_FIELD(arg1, s32 *, 0x2D4)) {
    case 0:
        if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000) {
            if (M2C_FIELD(arg1, s32 *, 0x2CC) & 1) {
                M2C_FIELD(arg1, s32 *, 0x2CC) &= ~1;
            } else {
                M2C_FIELD(arg1, s32 *, 0x2CC) |= 1;
            }
        }
        M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
    case 1:
        if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) {
            M2C_FIELD(arg1, s32 *, 0x2CC) |= 1;
        }
        break;
    case 2:
        break;
    }
    return 3;
}
