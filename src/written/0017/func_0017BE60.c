#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"

typedef struct {
    u8 bytes[0x730];
} Part;

typedef struct {
    s32 *first;
    f32 unk4, unk8;
    s32 unkC, unk10;
} Settings;

typedef struct {
    Part parts[5];
    s32 tail[3];
    Settings settings;
} State;

void func_0013E238(Part *, s32, s128, s128, s32);
void func_0013E858(Part *, f32);
void func_0013E860(Part *, f32);
void func_0017C1C8(State *, f32);
void func_0017CA68(s32 *, s32);
State *func_001DA910(s32, s32);
void func_001DAC18(s32);

extern s128 D_004F6DC0;
extern s128 D_004F6DD0;

s128 func_0017BE60(s32 self, s128 unused) {
    State *state = func_001DA910(self, sizeof(State));
    Settings *settings = (Settings *) low_word(script_arg(0));
    s32 i;
    if (settings != NULL) {
        state->settings = *settings;
    }
    for (i = 0; i < 5; i++) {
        Part *part = &state->parts[i];

        func_0013E238(part, self, D_004F6DC0, D_004F6DD0, *state->settings.first);
        func_0013E858(part, state->settings.unk4);
        func_0013E860(part, 0.0f);
    }
    func_0017C1C8(state, state->settings.unk8);
    func_0017CA68(state->tail, 0);
    func_001DAC18(self);
    return 0;
}
