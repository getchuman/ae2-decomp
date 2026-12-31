#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

f32 float_cos(f32);
s32 heap_alloc(s32, s32, s32);

extern s32 D_003E0664[];
extern M2C_UNK D_005116C0[];
extern s32 D_0053479C;

/* The names are guesses. */
typedef struct {
    s32 unk0;
    f32 angle;
    f32 cosine;    /* of half the angle */
    f32 length;
    s64 unk10;
} Cone;

typedef struct {
    s32 owner, unk4, unk8;
    f32 lengths[8];
    f32 nearest;
    Cone cone;
    s32 unk48;
    u8 unk4C[0xF4];
    s32 unk140;
    u8 unk144[0x1C];
    s32 unk160, unk164, unk168, unk16C, unk170;
} View;

static inline void cone_set(Cone *cone, f32 angle, f32 length) {
    cone->unk0 = 0;
    cone->angle = angle;
    cone->cosine = float_cos(angle * 0.5f);
    cone->length = length;
    cone->unk10 = 0;
}

/* matching device: the Japanese version has no code for this mode. That the test was there and always false is an inference: without a
   condition that the compiler removes itself, the first instructions after the call of heap_alloc stand in another order. */
static inline s32 is_wide(void) {
    return BY_VERSION(D_003E0664[0] >= 3, 0);
}

s32 monkey_sensor_make(s32 arg0, s32 arg1, s32 arg2) {
    View *view = (View *) heap_alloc(0x180, (s32) (void *)D_005116C0, D_0053479C);
    s32 i;

    if (is_wide()) {
        cone_set(&view->cone, 3.1415926f, M2C_FIELD(arg0, f32 *, 0x154));
        for (i = 0; i < 8; i++) {
            view->lengths[i] = M2C_FIELD(arg0, f32 *, 0x154);
        }
    } else {
        cone_set(&view->cone, M2C_FIELD(arg0, f32 *, 0x12C) * 3.1415926f * 0.0055555553f, M2C_FIELD(arg0, f32 *, 0x144));
        view->lengths[0] = M2C_FIELD(arg0, f32 *, 0x138);
        view->lengths[1] = M2C_FIELD(arg0, f32 *, 0x13C);
        view->lengths[2] = M2C_FIELD(arg0, f32 *, 0x140);
        view->lengths[3] = M2C_FIELD(arg0, f32 *, 0x144);
        view->lengths[4] = M2C_FIELD(arg0, f32 *, 0x148);
        view->lengths[5] = M2C_FIELD(arg0, f32 *, 0x14C);
        view->lengths[6] = M2C_FIELD(arg0, f32 *, 0x150);
        view->lengths[7] = M2C_FIELD(arg0, f32 *, 0x154);
    }
    view->owner = arg0;
    view->unk4 = arg1;
    view->unk8 = arg2;
    view->nearest = 1e10f;
    view->unk48 = 0;
    view->unk140 = 0;
    view->unk160 = 0;
    view->unk164 = 0;
    view->unk168 = 0;
    view->unk16C = 0;
    view->unk170 = 0;
    return (s32) view;
}
