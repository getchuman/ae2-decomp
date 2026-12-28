#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_00238590(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
void func_0031EEA0(f32, f32);
s32 func_00333520(s32, s32);
f32 func_00334220(s32, s32);

extern f32 D_003B2164[];
extern M2C_UNK D_004D6620[];
extern s128 D_00521A90;
extern void *D_00535A80;

typedef struct { s64 a, b; } Pair64;
Pair64 func_00238348(s128, s128, s128);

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
        /* Matching device: retain the unsigned base and the order of the two returned halves. */
        u32 base = arg0;
        void *data;
        Pair64 h_;
        offset = slot * 0x10;
        data = (void *)D_004D6620 + offset;

        offset = base + (offset + 0x90);
        h_ = func_00238348(M2C_FIELD(data, s128 *, 0), first, second);
        {
            register s64 b __asm__("$4") = h_.b;
            register s64 a __asm__("$3") = h_.a;
            M2C_FIELD(offset, Pair64 *, 0).b = b;
            M2C_FIELD(offset, Pair64 *, 0).a = a;
        }
        func_00238A90((s32) offset, D_00521A90);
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
            __asm__ volatile("" : "+r"(index));
            slot = arg0 + index;
            if (func_00249F10(slot) != 0) {
                func_00238590(slot);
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
        func_0031EEA0(0.229f - D_003B2164[0] * 0.154f, (f32)state * 0.075f + 0.68f);
        /* fall through */
    default:
        return 0;
    }
}
