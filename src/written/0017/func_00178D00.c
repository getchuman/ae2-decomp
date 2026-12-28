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
    s32 mode;
    /* Match the two comparisons emitted by the three-way switch. */
    register s32 belowTwo __asm__("$2");
    register s32 one __asm__("$3");

    args.state = s;
    args.amount = amount;
    s->timer = 0;
    obj = s->owner;
    args.value = s->value;
    args.scale = s->scale;
    mode = func_00138F50(obj);
    /* func_00138F50 always returns 0, 1, or 2. */
    belowTwo = mode < 2;
    one = 1;
    if (mode != one) {
        if (belowTwo) {
            if (mode != 0) goto submit;
            goto modeZero;
        }
        if (mode != 2) goto submit;
        goto modeTwo;
    }
    goto modeOne;

modeZero:
    args.count = s->count[0];
    goto submit;
modeOne:
    args.count = s->count[1];
    goto submit;
modeTwo:
    args.count = s->count[2];
submit:
    script_begin();
    script_push(script_int((s32)&args));
    func_001DABD0(D_004F6940[0], D_004F6950[0], 0, vec_with_z(0, 1.0f));
    script_end();
}
