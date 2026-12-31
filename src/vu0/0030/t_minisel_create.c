#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

extern s128 D_00523D70;
typedef struct { u8 unk0[0x3E0]; struct { s128 v; s32 used; } slot[3]; } Slots;
s32 sto_find(s128) __attribute__((pure));
void stage_object_create(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);

s128 t_minisel_create(s32 arg0, s32 arg1, s128 unused) {
    ScriptStack *script;
    s32 i;
    s128 name, *p;

    stage_object_create(arg0, arg1, 0);
    func_00338640(arg0, arg1, 0);
    func_00338730(arg0, arg1, 1);
    func_00338768(arg0, arg1, 2);
    script = D_003B2140[0];
    M2C_FIELD(arg1, s128 *, 0x3D0) = script_arg_of(script, 3);
    M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
    for (i = 0; i < 3; i++) {
        s128 v = script_arg_of(D_003B2140[0], i + 4);

        if (vec_is_zero(v)) {
            ((Slots *) arg1)->slot[i].used = 0;
        } else {
            ((Slots *) arg1)->slot[i].v = v;
            ((Slots *) arg1)->slot[i].used = 1;
        }
    }
    M2C_FIELD(arg1, s32 *, 0x444) = -1;
    M2C_FIELD(arg1, s32 *, 0x4E0) = sto_find(D_00523D70);
    return 0;
}
