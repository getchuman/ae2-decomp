#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"
#include "game.h"

s128 window_close(s32);
void mes_read_dvt(s32, s128);
s32 window_exists(s32);
void func_0031EEA0(f32, f32);
s32 func_00333520(s32, s32);
f32 func_00334220(s32, s32);

extern M2C_UNK D_004D6620[];
extern s128 D_00521A90;
extern void *D_00535A80;

Pair64 mes_make(s128, s128, s128);

s32 func_002EF7E0(s32 arg0) {
    f32 axis;
    s32 setting;
    s32 slot;
    s32 mode;
    s32 offset;
    s32 selected;
    s32 state;

    setting = M2C_FIELD(D_00535A80, s32 *, 0xA0);
    if (setting != 1) {
        mode = 2;
        if (setting != 3) {
            goto dispatch;
        }
    }
    mode = 1;
dispatch:
    selected = M2C_FIELD(arg0, s32 *, 0x120);
    state = M2C_FIELD(arg0, s32 *, 0x110);
    slot = (selected >= 3) ? 1 : selected;
    switch (state) {
    case 0: {
        s128 first = vec_set(0.15f, 0.4f, 0.0f, 0.0f);
        s128 second = vec_set(0.7f, 0.4f, 0.0f, 0.0f);
        u32 base = arg0;
        void *data;
        Pair64 h_;
        offset = slot * 0x10;
        data = (void *)D_004D6620 + offset;

        h_ = mes_make(M2C_FIELD(data, s128 *, 0), first, second);
        offset = base + (offset + 0x90);
        {
            s64 b = h_.b;
            s64 a = h_.a;
            M2C_FIELD(offset, Pair64 *, 0).b = b;
            M2C_FIELD(offset, Pair64 *, 0).a = a;
        }
        mes_read_dvt((s32) offset, D_00521A90);
        M2C_FIELD(arg0, s32 *, 0x110) = 1;
        return 0;
    }
    update:
        axis = func_00334220(0, 2);
        if (axis < 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x110) = 1;
        }
        if (axis > 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x110) = 2;
        }
        if (func_00333520(0, 0x6000) != 0) {
            s32 index = slot * 0x10 + 0x90;
            /* Keep the index calculation separate from the base address. */

            slot = arg0 + index;
            if (window_exists(slot) != 0) {
                window_close(slot);
                return 1;
            }
            return 1;
        }
        goto reload;
    case 1:
    case 2:
        if (!mode) goto draw;
        goto update;
reload:
        state = M2C_FIELD(arg0, s32 *, 0x110);
draw:
#ifdef VERSION_SCPS_15025
        func_0031EEA0(0x1.999998p-3f, (f32)state * 0x1.999998p-4f + 0.65f);
#else
        func_0031EEA0(0.229f - D_003B20A0.width_ratio * 0.154f, (f32)state * 0.075f + 0.68f);
#endif
        /* fall through */
    default:
        return 0;
    }
}
