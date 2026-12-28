#include "common.h"
#include "m2c_macros.h"

void func_00214458(s32);
s32 func_00224510(s32);
s32 func_0026B108(s32, s32);
void func_0026B630(s32, f32);

typedef struct { u8 p0[0x36280]; s32 f36280; u8 p1[0x6EEC]; s32 f3D170; s32 f3D174; u8 p2[0x8]; s64 f3D180; s64 f3D188; s32 f3D190; } T0048E300;
extern T0048E300 D_0048E300;

static inline void update_flags(T0048E300 *p) {
    /* Matching device: preserve the state pointer in a0 and the flag in a2. */
    register T0048E300 *state __asm__("$4") = p;
    s32 selection;
    register s32 active __asm__("$6");
    s32 inactive;

    if (state->f36280 == 2) {
        selection = state->f3D190;
        active = selection != 0;
        inactive = selection == 0;
        if (selection == -1) {
            state->f3D174 = state->f3D170 == 0;
        } else {
            state->f3D170 = inactive;
            state->f3D174 = active;
        }
    } else {
        state->f3D170 = 0;
    }
}

void func_00256BA0(void) {
    s64 key[2];
    T0048E300 *obj = &D_0048E300;
    void *slot = &obj->f3D180;

    update_flags(obj);
    if (obj->f36280 == 2) {
        func_0026B108((s32)key, func_00224510(obj->f3D170 == 0 ? 0x74 : 0x75));
        obj->f3D180 = key[0];
        obj->f3D188 = key[1];
        func_00214458((s32)slot);
        func_0026B630((s32)slot, 4.0f);
    }
}
