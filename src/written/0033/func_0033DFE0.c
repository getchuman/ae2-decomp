#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
f32 func_001A2C40(f32);
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s128 func_001DA888(s32);
s128 func_00335FB0(s32);

extern ScriptValue D_004DD780;
extern ScriptValue D_004DE740[];
extern ScriptValue D_00526370;

/* The table holds six pairs of keys. The second key selects the object
 * whose position is projected using the scratchpad matrix.
 * Matching devices: pin the first lookup and separate both phase updates.
 * Keep the intermediate write and finish it before reading the object key. */
s32 func_0033DFE0(s32 arg0, s32 task, s32 work) {
    register f32 step __asm__("$f0");
    f32 advanced;
    f32 opacity;
    f32 phase;
    f32 wrapped;
    register f32 x __asm__("$f1");
    f32 y;
    s128 projected;
    s32 remaining;
    s32 target;
    s32 status;
    s32 index;
    u32 state;
    void *timer;

    register ScriptValue *key __asm__("$3") = &D_004DD780;
    ScriptValue *head = D_004DE740;
    M2C_MEMBER(work, s32 *, 0x3C4) = (s32) M2C_MEMBER(work, s32 *, 0x3C0);
    index = 0;

    if (vec_equal(key->q, head->q)) {
        M2C_MEMBER(work, s32 *, 0x3C0) = 0;
        goto found;
    }
    {
next:
        index++;
        if (index < 6) {
            if (vec_equal(D_004DD780.q, M2C_MEMBER(((index << 5) + (void *)&D_004DE740), s128 *, 0)) == 0) {
                goto next;
            }
            M2C_MEMBER(work, s32 *, 0x3C0) = index;
        }
    }
found:
    if (vec_equal(D_004DD780.q, D_00526370.q) != 0) {
        M2C_MEMBER(work, s32 *, 0x3C0) = 1;
    }
    if (M2C_MEMBER(work, s32 *, 0x3C4) != M2C_MEMBER(work, s32 *, 0x3C0)) {
        M2C_MEMBER(task, u32 *, 0x360) = 1U;
    }
    state = M2C_MEMBER(task, u32 *, 0x360);
    switch (state) {
    case 0:
        break;
    case 1:
        M2C_MEMBER(task, u32 *, 0x360) = 2U;
        M2C_MEMBER(work, f32 *, 0x3E0) = 0.0f;
        M2C_MEMBER(work, s32 *, 0x3CC) = 0xB4;
        M2C_MEMBER(work, s32 *, 0x3C8) = 1;
        break;
    case 2:
        opacity = M2C_MEMBER(work, f32 *, 0x3E0);
        timer = (void *)(work + 0x3CC);
        remaining = M2C_MEMBER(timer, s32 *, 0)--;
        M2C_MEMBER(work, f32 *, 0x3E0) = (f32) (opacity + ((1.0f - opacity) * 0.10000003f));
        if (remaining < 0) {
            M2C_MEMBER(task, u32 *, 0x360) = 3U;
        }
        step = 0.03f;
        phase = M2C_MEMBER(work, f32 *, 0x3DC) + step;
        __asm__("" : "+f"(phase));
        advanced = phase + step;
        M2C_MEMBER(work, volatile f32 *, 0x3DC) = phase;
        wrapped = float_mod(advanced, 1.5707963f);
        __asm__("" : "+f"(wrapped) : "f"(phase));
        M2C_MEMBER(work, f32 *, 0x3DC) = wrapped;
        M2C_MEMBER(work, f32 *, 0x3D8) = (f32) (func_001A2C40(wrapped - 1.5707963f) * 0.02f);
        {
            s32 offset = M2C_MEMBER(work, s32 *, 0x3C0) << 5;
            s32 table = (s32)D_004DE740;
            s32 at = offset + table;
            __asm__("" : "+r"(at) :: "memory");
            target = func_001DA6F8(func_001DA650(M2C_MEMBER(at, s128 *, 0x10)));
        }
        mat_identity((void *)0x70003210);
        M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_add(func_001DA888(target), vec_with_y((s128) 0, 10.0f));
        projected = func_00335FB0(0x70003210);
        x = low_float(projected);
        __asm__("" : "+f"(x));
        y = low_float(prot3w(projected));
        status = low_word(prot3w(pcpyud_a0(projected)));
        M2C_MEMBER(work, s32 *, 0x3C8) = status;
        M2C_MEMBER(work, f32 *, 0x3D4) = y;
        M2C_MEMBER(work, f32 *, 0x3D0) = x;
        break;
    case 3:
        M2C_MEMBER(work, f32 *, 0x3E0) = (f32) (M2C_MEMBER(work, f32 *, 0x3E0) * 0.95f);
        break;
    case 4:
        return 1;
    }
    return 0;
}
