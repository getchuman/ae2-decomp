#include "script_stack.h"
#include "settings.h"

typedef struct Part {
    s128 unk0;
    s128 unk10;
    u8 unk20[0x20];
    f32 unk40;
    f32 unk44;
    s32 unk48;
    struct Part *prev;  /* 0x4C */
    struct Part *next;  /* 0x50 */
    struct Owner *owner;  /* 0x54 */
} Part;

typedef struct Owner {
    s128 name;
    s128 unk10;
    s32 unk20;
    Part *parts;
    struct Owner *next;
} Owner;

s32 func_0019F030(s32);
void func_0019F088(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);

extern ScriptValue D_005126A0;
extern ScriptValue D_005126B0;
extern ScriptValue D_005126C0;
extern ScriptValue D_005126D0;
extern ScriptValue D_005126E0;
extern ScriptValue D_005126F0;
extern ScriptValue D_00512700;
extern ScriptValue D_00512710;
extern Part *D_005365CC;   /* the unused parts */
extern Owner *D_005365D4;  /* the unused owners */
extern Owner *D_005365D8;  /* the owners in use */

static inline Part *part_new(Part *prev) {
    Part *part = D_005365CC;

    D_005365CC = part->next;
    part->prev = prev;
    part->owner = NULL;
    part->next = NULL;
    return part;
}

static inline void owner_new(s128 name, s128 value, Part *parts, s32 arg) {
    Owner *owner = D_005365D4;

    D_005365D4 = owner->next;
    owner->name = name;
    owner->unk10 = value;
    owner->next = D_005365D8;
    owner->unk20 = arg;
    owner->parts = parts;
    D_005365D8 = owner;
    if (arg != 0) {
        while (parts != NULL) {
            parts->owner = owner;
            parts = parts->next;
        }
    }
}

void func_001FF368(s32 arg0, s32 arg1) {
    s32 list = func_0019F030(arg0);

    func_0019F300(list, 0, 0);
    while (func_0019F340() == 0) {
        s128 name = func_0019F128(D_005126A0.q);
        s32 count = low_word(func_0019F128(D_005126B0.q));
        s128 value = setting_or_zero(D_005126C0.q);
        Part *last = NULL;
        s32 i;

        for (i = 0; i < count; i++) {
            last = part_new(last);
            func_0019F340();
            last->unk0 = func_0019F128(D_005126D0.q);
            last->unk10 = func_0019F128(D_005126E0.q);
            last->unk48 = low_word(func_0019F128(D_005126F0.q));
            last->unk40 = low_float(func_0019F128(D_00512700.q));
            last->unk44 = low_float(func_0019F128(D_00512710.q));
        }
        while (last->prev != NULL) {
            last->prev->next = last;
            last = last->prev;
        }
        owner_new(name, value, last, arg1);
    }
    func_0019F408();
    func_0019F088(list);
}
