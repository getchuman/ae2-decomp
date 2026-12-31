#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

/* Matching device: an enum is a type of its own, so its fields do not overlap the counters of the script stack. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

/* The names are guesses. */
/* Matching device: as AS_UNION below. */
typedef union {
    f32 f;
    s32 w;
} Word;

typedef struct {
    s128 unk0;
    s128 unk10;
    s128 name;         /* 0x20 */
    s128 unk30;
    s128 position;     /* 0x40 */
    s128 direction;    /* 0x50 */
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    u8 unk84[4];
    E32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
} State;

typedef struct {
    u8 unk0[0x10];
    Word scale;
} Settings;

typedef struct {
    u8 unk0[0x140];
    s128 position;     /* 0x140 */
    s128 direction;    /* 0x150 */
    Word scale[3];      /* 0x160 */
    s32 unk16C;
    u8 unk170[0xC0];
    s128 unk230;
    u8 unk240[0x6FD0];
    Settings *settings; /* 0x7210 */
    s32 unk7214;
    s32 unk7218;
    E32 unk721C;
    u8 unk7220[0x30];
    s128 unk7250;
    State state;       /* 0x7260 */
} Object;

typedef struct {
    u8 unk0[0x4C];
    s32 unk4C;
} Effect;

Settings *func_001842F0(s128);
void func_00184360(Object *);
void func_00184470(Object *, s32, s32 *);
s32 saru_part_add(Object *, s128);
void func_00184BD0(Object *, s32, void (*)(s32, s32));
s32 func_001C4A90(s32, s32, u8 *);
void func_001C4CE8(s32, s128, s128);
s128 object_position(s32);
s128 object_direction(s32);
void *func_001DA978(s32);
s32 func_001DABD0(s128, s128, s128, s128);
s32 func_001DB958(s128);
s32 region_find(void *, s128);
void func_003557D0(void);
void func_00355A20(Object *, s32);
void func_00356298(s32, s32);
void func_003570B8(s32, s32);
void func_003570E8(Object *);

extern s32 D_00526FF0[];
extern ScriptValue D_005273E0;
extern ScriptValue D_005273F0;
extern ScriptValue D_00527400;
extern ScriptValue D_00527410;
extern ScriptValue D_00527420;
extern ScriptValue D_00527430;
extern ScriptValue D_00527440;
extern u8 D_00527450[];

/* Matching device: a vector that is read or written as a union overlaps every type, so it keeps its place. */
#define AS_UNION(vector) (((VecUnion *) &(vector))->v)

void saru_gai_create(Object *self, s32 owner) {
    State *state = &self->state;
    s128 angle;
    s32 part;
    void *receiver;
    f32 scale;

    func_00184360(self);
    self->unk7214 = owner;
    func_003557D0();
    self->unk7250 = script_arg(0);
    self->unk7218 = low_word(script_arg(1));
    part = saru_part_add(self, D_005273E0.q);
    func_00184470(self, part, D_00526FF0);
    func_00184BD0(self, part, func_00356298);
    part = saru_part_add(self, D_005273F0.q);
    func_00184470(self, part, D_00526FF0);
    func_00184BD0(self, part, func_003570B8);
    self->position = object_position(owner);
    angle = object_direction(owner);
    AS_UNION(self->direction) = angle;
    self->unk230 = angle;
    self->unk721C = region_find(D_003B20A0.regions[self->unk7218], self->position);
    state->unk0 = script_arg(0);
    state->unk64 = low_word(script_arg(1));
    state->unk30 = script_arg(2);
    state->unk10 = script_arg(3);
    state->name = script_arg(4);
    state->unk68 = (s32) script_arg(5);
    state->unk80 = !vec_is_zero(state->name) ? func_001DB958(state->name) : 0;
    state->unk6C = 0;
    state->position = object_position(owner);
    state->direction = object_direction(owner);
    state->unk74 = 0;
    state->unk78 = 1000;
    state->unk7C = 0;
    state->unk60 = 0;
    state->unk88 = func_001DABD0((s128) 0, D_00527400.q, self->position, self->direction);
    script_begin();
    script_push(script_int(owner));
    script_push(script_int(self->unk721C));
    script_push(state->unk30);
    receiver = func_001DA978(state->unk88);
    SCRIPT_RECEIVER(receiver)(receiver, 0x37, (s128) 0);
    script_end();
    state->unk8C = func_001DABD0(D_00527410.q, D_00527420.q, AS_UNION(self->position), vec_with_z_in_high((s128) 0, 1.0f));
    ((Effect *) func_001DA978(state->unk8C))->unk4C = 0;
    state->unk90 = func_001DABD0(D_00527430.q, D_00527440.q, self->position, vec_with_z_in_high((s128) 0, 1.0f));
    ((Effect *) func_001DA978(state->unk90))->unk4C = 0;
    state->unk94 = func_001C4A90(0x10, 4, D_00527450);
    func_001C4CE8(state->unk94, vec_words(100, 100, 200, 120), vec_words(80, 80, 200, 80));
    self->settings = func_001842F0(state->unk30);
    func_003570E8(self);
    if (state->unk68 == 0) {
        func_00355A20(self, 2);
    } else {
        func_00355A20(self, 0);
    }
    scale = self->settings->scale.f;
    self->unk16C = 0;
    self->scale[0].f = scale;
    self->scale[1].f = scale;
    self->scale[2].f = scale;
    scale = self->settings->scale.f;
    script_begin();
    script_push(ppacw_0b(ppacw_0b(scale)));
    receiver = func_001DA978(state->unk88);
    SCRIPT_RECEIVER(receiver)(receiver, 0x39, (s128) 0);
    script_end();
}
