#include "common.h"
#include "mmi.h"
#include "script_stack.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    void *object;
    u8 pad4[0xE0];
    f32 unkE4, unkE8, unkEC;
    s32 unkF0;
} Owner;

typedef struct {
    Owner *owner;
    s32 unk4, unk8;
    f32 unkC, unk10, unk14;
} Message;

s128 boss_direction(void *);
s32 func_001DABD0(s128, s128, s128, s128);

extern ScriptValue D_004F2CD0;
extern ScriptValue D_004F2CE0;

/* Sends a message with a place and three numbers of its owner. */
void func_00161400(Owner *owner, s128 name, s32 value) {
    Message message;
    f32 z = owner->unkEC; /* matching device: read before the other two */

    message.owner = owner;
    message.unk4 = value;
    message.unk8 = owner->unkF0;
    message.unkC = owner->unkE4;
    message.unk10 = owner->unkE8;
    message.unk14 = z;
    script_begin();
    script_push(script_int((s32) &message));
    func_001DABD0(D_004F2CD0.q, D_004F2CE0.q, name, boss_direction(owner->object));
    script_end();
}
