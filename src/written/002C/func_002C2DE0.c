#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9108(s32, f32);
void func_001C9178(s32, f32);
void func_001C93B8(s32, s128);
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);

s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);

extern s128 D_0051FAE0[];
extern s128 D_0051FAF0[];
extern s128 D_0051FB00[];

typedef struct { u8 pad[0x284]; volatile f32 offset; } Scratch;

void func_002C2DE0(s32 item, s32 state) {
    f32 x, y;
    f32 negative;
    f32 value;
    f32 amount;
    f32 z;
    s128 key;
    s128 yKey;
    s128 xKey;
    s32 transform;
    s32 yTransform;
    s32 xTransform;
    void *object;

    object = (void *)(state + 0x50);
    if (M2C_MEMBER(item, f32 *, 0xDC4) > 0.0f) {
        amount = (M2C_MEMBER(item, f32 *, 0x570) + 0.08726645f) * (random_unit() + 1.7f);
        key = M2C_MEMBER((void *)D_0051FAE0, s128 *, 0);
        transform = func_00343410(M2C_MEMBER(object, s32 *, 0x40), key);
        negative = -amount;
        x = amount * 0.8f;
        y = negative * 0.5f;
        z = negative;
        if (M2C_MEMBER(item, s32 *, 0x364) == 3) {
            z += 0.29670591f;
        }
        func_001C93B8(0x70003250, vec_set(x, y, z, 0.0f));
        mat_mul((void *)0x70003250, (void *)transform, (void *)0x70003250);
        ((Scratch *)0x70003000)->offset = (f32) (((Scratch *)0x70003000)->offset + (2.0f * amount));
        func_00343638(M2C_FIELD(object, volatile s32 *, 0x40), key, 0x70003250);
    }

    yKey = M2C_MEMBER((void *)D_0051FAF0, s128 *, 0);
    yTransform = func_00343410(M2C_MEMBER(object, s32 *, 0x40), yKey);
    func_001C9178(0x70003250, M2C_MEMBER(item, f32 *, 0xEF0));
    mat_mul((void *)0x70003250, (void *)yTransform, (void *)0x70003250);
    func_00343638(M2C_MEMBER(object, s32 *, 0x40), yKey, 0x70003250);
    xKey = M2C_MEMBER((void *)D_0051FB00, s128 *, 0);
    xTransform = func_00343410(M2C_MEMBER(object, s32 *, 0x40), xKey);
    func_001C9108(0x70003250, -M2C_MEMBER(item, f32 *, 0xEF4));
    mat_mul((void *)0x70003250, (void *)xTransform, (void *)0x70003250);
    func_00343638(M2C_MEMBER(object, s32 *, 0x40), xKey, 0x70003250);
    value = M2C_MEMBER(item, f32 *, 0xDC4);
    if (value > 0.0f && M2C_MEMBER(state, f32 *, 0x1E8) <= 0.0f) {
        M2C_MEMBER(state, s32 *, 0x1D0) = -1;
        func_0026DA30((s32)object, 0, 0, 1, 0.0f, -1.0f, 1.0f, 0);
        return;
    }
    if (value != 0.0f || !(M2C_MEMBER(state, f32 *, 0x1F4) > 0.0f)) {
        return;
    }
    {
        /* Matching device: preserve the EE argument setup order on the tail call. */
        register f32 y __asm__("$f13");
        register f32 z __asm__("$f14");
        register s32 b __asm__("$5");
        register s32 c __asm__("$6");
        register s32 d __asm__("$7");

        y = -1.0f;
        M2C_MEMBER(state, s32 *, 0x1D0) = -1;
        b = 0;
        c = 0;
        d = 1;
        z = y;
        func_0026DA30((s32)object, b, c, d, 0.0f, y, z, 0);
    }
}
