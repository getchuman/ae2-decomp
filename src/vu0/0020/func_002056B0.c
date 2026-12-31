#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "objects/nusumi.h"
#include "version.h"

s32 sound_play_at(s32, s128, f32);
s128 body_place(s32);
void func_00205BC0(s32, s32);
void func_00205DC0(s32, s32);
void func_00206008(s32, s32);
typedef void (*Func)(s32, s32);

/* A time in pictures. */
static inline s32 pictures(s32 n) {
    return FRAMES_DOWN(n);
}

void func_002056B0(Nusumi *obj) {
    Func func = M2C_FIELD((s32) obj, Func *, 0x70);

    if (func == func_00205BC0 || func == func_00205DC0 || func == func_00206008) {
        if (obj->unk24-- < 0) {
            sound_play_at(0x2552, body_place(obj->unk14), 1.0f);
            if (M2C_FIELD((s32) obj, Func *, 0x70) == func_00205BC0) {
                obj->unk24 = pictures(random_below(0x5A) + 0x1E);
            } else {
                obj->unk24 = pictures(random_below(0x1E) + 0xA);
            }
        }
    }
}
