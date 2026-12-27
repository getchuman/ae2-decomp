#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_001E7200(s32);
s32 func_001E7328(s32);
s32 func_001E7330(s32);
s128 func_001E7610(s32, s32);
void func_001E8C90(s32, s128);
s32 func_001F48E0(s32);
s128 func_00207D60(s32);
s32 func_002087A8(s32);
s32 func_002812C0(s128, s128, s128, f32);
static inline s32 func_002812C0_inline(s128 a0, s128 a1, s128 a2, f32 a3) { return func_002812C0(a0, a1, a2, a3); }

extern M2C_UNK D_00512230[];
extern M2C_UNK D_00512240[];
extern M2C_UNK D_00512250[];
extern M2C_UNK D_00512260[];
extern M2C_UNK D_00512270[];
extern M2C_UNK D_00512280[];
extern M2C_UNK D_00512290[];
extern M2C_UNK D_005122A0[];
extern M2C_UNK D_005122B0[];

void func_001F1308(s32 arg0) {
    s128 point;
    register s32 actor __asm__("$4");
    register s128 *next __asm__("$5");
    s128 *value;
    register s32 live __asm__("$3");
    s32 match;
    s8 *source;
    register s128 key __asm__("$6");
    register s128 payload __asm__("$5");
    register s32 matched __asm__("$7");
    s32 sound;

    /* Matching devices: reserve v1 while comparing keys, keep addresses in
     * the original argument registers, and preserve call setup order. */
    {
        s32 p = func_001E7200(arg0);
        __asm__ volatile("" : : : "$4");
        key = *(s128 *)p;
    }
    {
        s64 result = vec_equal(key, M2C_FIELD((void *)D_00512230, s128 *, 0));
        __asm__ volatile("" : "+r"(result));
        match = result;
    }
    __asm__("" : "=r"(live) : "r"(match));
    value = (s128 *) D_00512240;
    actor = arg0;
    next = (s128 *) D_00512250;
    matched = 0;
    __asm__("" : "+r"(value), "+r"(next), "+r"(actor) : "r"(match), "r"(key), "r"(live));
    if (match) {
        payload = *value;
        goto block_7;
    }
    if (vec_equal(key, *next) != 0) {
        actor = arg0;
        source = (void *)D_00512260;
        goto block_6;
    } else {
        if (vec_equal(key, M2C_FIELD((void *)D_00512270, s128 *, 0)) != 0) {
            actor = arg0;
            source = (void *)D_00512280;
        block_6:
            payload = M2C_FIELD(source, s128 *, 0);
        block_7:
            func_001E8C90(actor, payload);
            matched = 1;
        }
        if (matched != 0) {
            register s128 pos __asm__("$17") = func_00207D60(func_001E7328(arg0));
            point = mat_apply((void *)func_002087A8(M2C_FIELD(func_001E7330(arg0), s32 *, 4)), vec_unit_w());
            {
                s128 effect = M2C_FIELD((void *)D_00512290, s128 *, 0);
                __asm__ volatile("" : "+r"(effect));
                func_002812C0_inline(effect, point, vec_axis_y(), 1.5f);
            }
            {
                s128 effect = M2C_FIELD((void *)D_005122A0, s128 *, 0);
                __asm__ volatile("" : "+r"(effect));
                func_002812C0_inline(effect, pos, vec_axis_y(), 1.5f);
            }
            sound = func_001B7E98(M2C_FIELD((void *)D_005122B0, s128 *, 0));
            {
                register f32 amount __asm__("$f12");
                payload = point;
                amount = 2.0f;
                __asm__ volatile("" : "+r"(payload), "+f"(amount));
                actor = sound;
                if (sound >= 0) {
                    func_001B7A88(actor, payload, amount);
                }
            }
        }
        func_001E7610(arg0, (s32) func_001F48E0);
    }
}
