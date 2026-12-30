#include "common.h"
#include "mmi.h"
#include "script_stack.h"

/* The names and types are guesses. */
struct Actor;

typedef struct {
    s128 from;        /* 0x00 */
    s128 goal;        /* 0x10 */
    struct Actor *actor; /* 0x20 */
    s32 mode;         /* 0x24 */
    s32 unk28;        /* 0x28 */
    s32 unk2C;        /* 0x2C */
    s32 unk30;        /* 0x30 */
} Work;

typedef struct {
    s32 w[12];
} Words12;

/* What the state is started with. */
typedef union {
    Words12 words;
    ScriptValue v[3]; /* the actor, the goal, the mode */
} Start;

extern ScriptValue D_004E69E0;
extern ScriptValue D_004E69F0;
extern ScriptValue D_004E6A00;

s128 func_001DA980(struct Actor *, s32, s128);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s128 func_00207D60(s32) __attribute__((pure));
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
s32 func_00208700(s32, s32);


/* matching device: a script value read as a 64-bit number, not as a member of the union; the compiler then
   lets the load move past the stores to the work area. */
#define WHOLE_OF(value) ((s32) *(s64 *) &(value))

/* Message 0x38 with a name and a number. */
static inline void send_motion(struct Actor *who, s128 name, s32 value) {
    script_begin();
    script_push(name);
    script_push(script_int(value));
    func_001DA980(who, 0x38, (s128) 0);
    script_end();
}

s32 func_00115FD0(s32 self) {
    Start start;
    s32 owner = func_001FEE50(self);
    Work *work = (Work *) func_001FEE58(self);
    s32 mover = func_001FE678(owner);

    start.words = *(Words12 *) func_001FEE58(self);
    work->actor = (struct Actor *) WHOLE_OF(start.v[0]);
    work->mode = WHOLE_OF(start.v[2]);
    work->from = func_00207D60(mover);
    work->goal = start.v[1].q;
    work->unk28 = func_00208480(mover, D_004E69E0.q);
    work->unk2C = func_00208700(mover, 1);
    work->unk30 = 0;
    if (start.v[2].w[0] == 1) {
        s32 skipped = func_00208700(mover, 0);

        send_motion((struct Actor *) WHOLE_OF(start.v[0]), D_004E69F0.q, skipped);
        func_00208588(mover, skipped);
        work->unk2C -= skipped;
        work->unk28 -= skipped;
    } else {
        send_motion((struct Actor *) WHOLE_OF(start.v[0]), D_004E6A00.q, 0);
    }
    return 1;
}
