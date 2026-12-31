#include "common.h"
#include "globals/D_0048E300.h"

void func_00214458(Handle *);
void *func_00224510(s32);
Handle func_0026B108(void *);
void func_0026B630(Handle *, f32);

/* Two inline functions that each get the address of the state: the names are guesses. */
static inline void update_flags(T0048E300 *state) {
    if (state->unk36280 == 2) {
        s32 selection = state->unk3D190;

        if (selection == -1) {
            state->unk3D174 = state->unk3D170 == 0;
        } else {
            state->unk3D170 = selection == 0;
            state->unk3D174 = selection != 0;
        }
    } else {
        state->unk3D170 = 0;
    }
}

static inline void show_picture(T0048E300 *state) {
    if (state->unk36280 == 2) {
        state->unk3D180 = func_0026B108(func_00224510(state->unk3D170 == 0 ? 0x74 : 0x75));
        func_00214458(&state->unk3D180);
        func_0026B630(&state->unk3D180, 4.0f);
    }
}

void func_00256BA0(void) {
    update_flags(&D_0048E300);
    show_picture(&D_0048E300);
}
