#include "script_stack.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    s32 step, ticks, unk8;
} Scene;
typedef struct {
    s32 actor;
    Scene scene;
    f32 unk10, unk14;
    s32 unk18, unk1C, unk20;
    s32 unk24, unk28, unk2C;
    s128 unk30[10];
    u8 unkD0[0x10];
    s128 unkE0[6];
    s32 unk140, unk144, unk148;
    u8 unk14C[0x38];
    s32 unk184;
    s128 unk190;
    s32 unk1A0;
    u8 unk1A4[0x6C];
    s32 unk210, unk214;
} State;

s32 object_work(s32, s32);
s32 heap_alloc(s32, s32, s32);
void boss_common_create(s32, s32, s128, s128);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
void boss_put_on_ground(s32);
void func_00139450(s32, s32, s32);
void func_00138DD8(s32, s128);
void func_0017CA68(s32, s32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);

extern s32 D_0053479C;
extern ScriptValue D_004F2D80, D_004F2D90, D_004F2DA0, D_004F2DB0, D_004F2DC0, D_004F2DD0, D_004F2DE0, D_004F2DF0, D_004F2E00, D_004F2E10,
    D_004F2E20, D_004F2E30, D_004F2E40, D_004F2E50, D_004F2E60, D_004F2E70, D_004F2E90, D_004F2EA0;
extern char D_004F2E80[]; /* "boss_rex" */

/* Sets a "boss_rex" up from five arguments of the script. */
s128 boss_rex_create(s32 arg, s128 unused) {
    State *state = (State *) object_work(arg, 0x220);
    ScriptStack *s = (void*) D_003B20A0.script;

    state->unk10 = low_float(script_arg_of(s, 0));
    state->unk14 = low_float(script_arg_of(s, 1));
    state->unk18 = low_word(script_arg_of(s, 2));
    state->unk1C = low_word(script_arg_of(s, 3));
    state->unk20 = low_word(script_arg_of(s, 4));
    state->unk24 = 300;
    state->unk28 = 10;
    state->unk2C = 30;
    state->unk30[0] = D_004F2D80.q;
    state->unk30[1] = D_004F2D90.q;
    state->unk30[2] = D_004F2DA0.q;
    state->unk30[3] = D_004F2DB0.q;
    state->unk30[4] = D_004F2DC0.q;
    state->unk30[5] = D_004F2DD0.q;
    state->unk30[6] = D_004F2DE0.q;
    state->unk30[7] = D_004F2DF0.q;
    state->unk30[8] = D_004F2E00.q;
    state->unk30[9] = D_004F2E10.q;
    state->unkE0[0] = D_004F2E20.q;
    state->unkE0[1] = D_004F2E30.q;
    state->unkE0[2] = D_004F2E40.q;
    state->unkE0[3] = D_004F2E50.q;
    state->unkE0[4] = D_004F2E60.q;
    state->unkE0[5] = D_004F2E70.q;

    state->actor = heap_alloc(0x21D0, (s32) D_004F2E80, D_0053479C);
    boss_common_create(state->actor, arg, D_004F2E90.q, state->unk30[0]);
    func_001384F8(state->actor, vec_set(1.5f, 1.5f, 1.5f, 0.0f));
    boss_set_size(state->actor, 40.0f);
    boss_put_on_ground(state->actor);
    func_00139450(state->actor, 0, 0);
    func_00138DD8(state->actor, D_004F2EA0.q);
    func_0017CA68((s32) &state->scene, 0);

    state->unk144 = 0;
    state->unk184 = state->unk1C;
    state->unk190 = 0;
    state->unk148 = 0;
    state->unk1A0 = 0;
    state->unk140 = 0;
    state->unk210 = 0;
    state->unk214 = 0;
    func_0013B2E8(state->actor, 3, vec_with_y(0, 30.0f), -0x1.921fb0p-1f, 100.0f, 40.0f);
    return 0;
}
