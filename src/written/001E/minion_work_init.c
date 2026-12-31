#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x20];
    s128 letters;
    s32 unk30;
    u8 pad34[0x1C];
    f32 unk50;
} Definition;
typedef struct {
    u8 pad0[0x40];
    s32 kind;
    u8 pad44[4];
    f32 unk48;
    f32 unk4C;
} Body;
typedef struct {
    void *unk0;
    s32 unk4[9];
} Speeds;
typedef struct {
    /* 0x000 */ Definition *definition;
    /* 0x004 */ u8 pad4[0xC];
    /* 0x010 */ s128 unk10;
    /* 0x020 */ void *unk20;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ u8 unk28[0x48];
    /* 0x070 */ u64 unk70;
    /* 0x078 */ s64 unk78;
    /* 0x080 */ s32 unk80;
    /* 0x084 */ s32 unk84;
    /* 0x088 */ u8 pad88[0x138];
    /* 0x1C0 */ s32 unk1C0;
    /* 0x1C4 */ s32 unk1C4;
    /* 0x1C8 */ Speeds speeds;
    /* 0x1F0 */ void * unk1F0;
    /* 0x1F4 */ s32 unk1F4;
    /* 0x1F8 */ s32 unk1F8;
    /* 0x1FC */ s32 unk1FC;
    /* 0x200 */ s32 unk200;
    /* 0x204 */ s32 flags;
    /* 0x208 */ s32 unk208;
    /* 0x20C */ s32 unk20C;
    /* 0x210 */ s32 unk210;
    /* 0x214 */ s32 unk214;
    /* 0x218 */ u8 pad218[8];
    /* 0x220 */ s128 unk220[4];
    /* 0x260 */ s32 unk260;
    /* 0x264 */ s32 unk264;
} Work;

void *memcpy(void *, const void *, unsigned int);
Definition *func_001E71B0(s128);
Body *func_001DA978(s32);
s128 object_position(s32);
s128 object_direction(s32);
void object_set_flags(s32, s32);
void func_001DA8D0(s32, s32);
s128 func_001DA880(s32);
void func_001F36A8(void *, s32);
s32 object_find(s128);
void func_001E77D0(Work *, s128, s128);
void minion_lamp_make(Work *);
extern s32 D_00534570;

/* The kind of body: the first b or e among the letters decides. */
static inline s32 body_kind(s128 letters) {
    s32 i;

    for (i = 0; i < 15; i++) {
        s8 letter = vec_from_byte(letters, i);

        if (letter == 'b') {
            return 12;
        }
        if (letter == 'e') {
            return 14;
        }
    }
    return 0;
}

/* Sets up a creature from the arguments of the script: its definition, its body, its speeds, and flags from the letters of its name. */
s32 minion_work_init(s32 owner, Work *self, Speeds *speeds) {
    s128 name = script_arg(0);
    s32 start = low_word(script_arg(1));
    s32 index = low_word(script_arg(2));
    s128 first = script_arg(3);
    s128 second = script_arg(4);
    Definition *definition = func_001E71B0(name);
    Body *body = func_001DA978(owner);
    s128 position = object_position(owner);
    s128 rotation = object_direction(owner);
    s32 flags;
    s32 i;

    object_set_flags(owner, 2);
    func_001DA8D0(owner, 1);
    self->unk10 = func_001DA880(owner);
    body->unk48 = definition->unk50;
    body->unk4C = definition->unk50 * 2.0f;
    body->kind = body_kind(definition->letters);
    self->definition = definition;
    self->unk20 = D_003B20A0.regions[index];
    self->unk24 = 0;
    func_001F36A8(self->unk28, 0);
    self->unk70 = (u32) func_001DA978(owner);
    self->unk78 = 0;
    self->unk80 = !vec_is_zero(first) ? object_find(first) : 0;
    self->unk84 = !vec_is_zero(second) ? object_find(second) : 0;
    func_001E77D0(self, position, rotation);
    minion_lamp_make(self);
    self->unk1C0 = 0;
    self->unk1C4 = 0;
    memcpy(&self->speeds, speeds, sizeof(self->speeds));
    self->unk1F8 = 0;
    self->unk1FC = 0;
    self->unk200 = D_00534570;
    self->unk1F0 = speeds->unk0;
    self->unk208 = definition->unk30;
    self->unk1F4 = 0;
    flags = start;
    for (i = 0; i < 16; i++) {
        s8 letter = vec_from_byte(definition->letters, i);

        if (letter == 0) {
            break;
        }
        if (letter == 's') {
            flags |= 4;
        } else if (letter == 'a') {
            flags |= 8;
        } else if (letter == 'f') {
            flags |= 0x10;
        } else if (letter == 'w') {
            flags |= 0x20;
        } else if (letter == 'h') {
            flags |= 0x40;
        } else if (letter == 'p') {
            flags |= 0x400;
        } else if (letter == 'm') {
            flags |= 0x800;
        }
    }
    self->flags = flags | 0x100;
    self->unk220[0] = 0;
    self->unk220[1] = 0;
    self->unk220[2] = 0;
    self->unk220[3] = 0;
    self->unk260 = -1;
    self->unk20C = 0;
    self->unk210 = 0;
    self->unk214 = 0;
    self->unk264 = 0;
    return 0;
}
