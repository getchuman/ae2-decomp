#include "mmi.h"

typedef struct {
    u8 pad[0x10];
    s32 flags;        /* 0x10 */
    s32 unk14;
    s32 resource;     /* 0x18 */
    s16 unk1C;
    s16 size;
    u8 pad20[0x10];
    s32 unk30;
    u8 pad34[0xC];
    s32 unk40;
    s32 unk44;
    f32 unk48;
    u8 pad4C[0x44];
} Slot;

typedef struct { s64 halves[2]; } Pair;
typedef union { Pair pair; s128 value; } Name;

void func_00344AF0(s32 *);
s32 func_0035DBF0(s32);
s32 func_0035DDD8(s32, s32);
s32 func_0035DAB8(s128);
s32 func_0035DC70(s32);
s32 func_0035DC90(s32);
extern Slot D_005E12A0[];
extern Pair D_00526610;
extern Pair D_00526620;
extern Pair D_00526630;
extern Pair D_00526640;
extern Pair D_00526650;

static inline s32 matches(s128 pattern, s128 name) {
    s128 mask = pceqb_a0(pceqb_a0(pattern));
    return vec_equal(pattern, pand(mask, name));
}

void func_00345208(s32 index, s32 arg1, f32 value, s32 kind) {
    Slot *slot;
    s32 resource;

    if (index >= 0) {
        slot = &D_005E12A0[index];
        resource = slot->resource;
        func_0035DBF0(resource);
        func_00344AF0(&slot->unk30);
        slot->unk44 = func_0035DDD8(resource, arg1);
        slot->unk48 = value;
        slot->unk40 = arg1;
        slot->unk30 = kind;
        slot->flags |= 8;
    }
}

void func_00345440(s32 index, s32 flags) {
    Slot *slot;

    if (index >= 0) {
        slot = &D_005E12A0[index];
        slot->flags |= flags;
    }
}

void func_00345610(s32 index, s128 name) {
    Name a, b, c, d, e;
    Slot *slot;

    a.pair = D_00526610;
    b.pair = D_00526620;
    c.pair = D_00526630;
    d.pair = D_00526640;
    e.pair = D_00526650;
    if (index < 0) return;
    slot = &D_005E12A0[index];
    slot->resource = func_0035DAB8(name);
    slot->size = func_0035DC70(slot->resource);
    if (matches(a.value, name)) {
        slot->flags |= 2;
    } else if (matches(b.value, name)) {
        slot->flags |= 0x40;
    } else if (matches(c.value, name)) {
        slot->flags |= 0x80;
    } else if (matches(d.value, name)) {
        slot->flags |= 0x100;
    } else if (matches(e.value, name)) {
        slot->flags |= 0x200;
    }
    switch (func_0035DC90(slot->resource)) {
    case 2:
        func_00345440(index, 0x10);
        func_00345208(index, 0, 1.0f, 3);
        break;
    case 1:
        func_00345440(index, 0x20);
        func_00345208(index, 0, 1.0f, 3);
        break;
    }
}
