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

void bs_common_create(Part *, s32, s128, s128, s32);
void func_0013E858(Part *, f32);
void bs_set_size(Part *, f32);
void func_0017C1C8(State *, f32);
void func_0017CA68(s32 *, s32);
State *object_work(s32, s32);
void object_delete(s32);

extern s128 D_004F6DC0;
extern s128 D_004F6DD0;

s128 bs_specdummy_create(s32 self, s128 unused) {
    State *state = object_work(self, sizeof(State));
    Settings *settings = (Settings *) low_word(script_arg(0));
    s32 i;
    if (settings != NULL) {
        state->settings = *settings;
    }
    for (i = 0; i < 5; i++) {
        Part *part = &state->parts[i];

        bs_common_create(part, self, D_004F6DC0, D_004F6DD0, *state->settings.first);
        func_0013E858(part, state->settings.unk4);
        bs_set_size(part, 0.0f);
    }
    func_0017C1C8(state, state->settings.unk8);
    func_0017CA68(state->tail, 0);
    object_delete(self);
    return 0;
}
