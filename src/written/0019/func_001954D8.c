#include "common.h"

typedef struct {
    u8 pad[0x20];
    f32 time;
    s32 frame;
    s128 task;
    u8 pad40[0x90];
    s128 result;
} State;

extern s128 D_004F9880[];
s32 func_0024A170(s128);
s32 func_0024B240(void *, s128, s32, s128);
s128 func_0024C608(s128 *);

void func_001954D8(State *s, s32 value) {
    union {
        s32 word[4];
        s128 vec;
    } args;

    s->time += 1.0f;
    s->frame++;
    if (!func_0024A170(s->task)) {
        args.word[0] = (s32)s;
        args.word[1] = value;
        args.word[3] = 0;
        args.word[2] = 0;
        func_0024B240(&s->task, D_004F9880[0], 6, args.vec);
        s->result = func_0024C608(&s->task);
    }
}
