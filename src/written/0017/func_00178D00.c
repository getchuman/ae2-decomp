#include "common.h"
#include "script_stack.h"

typedef struct {
    s32 owner;
    u8 pad04[12];
    f32 value;
    u8 pad14[0x8C];
    f32 scale;
    u8 padA4[8];
    s32 count[3];
    u8 padB8[0x4E8];
    s32 timer;
} State;

s32 func_00138F50(s32);
void func_001DABD0(s128, s128, s128, s128);
extern s128 D_004F6940[];
extern s128 D_004F6950[];

void func_00178D00(State *s, f32 amount) {
    struct {
        State *state;
        f32 value;
        f32 amount;
        f32 scale;
        f32 count;
    } args;

    s32 obj;

    args.state = s;
    args.amount = amount;
    s->timer = 0;
    obj = s->owner;
    args.value = s->value;
    args.scale = s->scale;
    switch (func_00138F50(obj)) {
    case 0:
        args.count = s->count[0];
        break;
    case 1:
        args.count = s->count[1];
        break;
    case 2:
        args.count = s->count[2];
        break;
    }
    script_begin();
    script_push(script_int((s32)&args));
    func_001DABD0(D_004F6940[0], D_004F6950[0], 0, vec_with_z_in_high(0, 1.0f));
    script_end();
}
