#include "common.h"
#include "mmi.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x4C];
    s32 unk4C;
    u8 pad50[0x1C];
    s32 unk6C;
    u8 pad70[0x2D0];
    u16 kind;
    u8 pad342[0x22];
    s32 memory;
} Slot;

Slot *func_00221FE8(s32, const char *, s32);
s32 func_002219B0(s32, const char *);
void func_002222C8(s32, s128, f32, f32);
void func_00342CA0(Slot *, s32);
extern char D_00516798[], D_005167B0[];
extern VecUnion D_005167C0[];

/* Notes the kind of the slot; for kind 1 it also gets its memory and its first motion. */
void func_00222090(s32 index, s64 kind) {
    Slot *slot = func_00221FE8(index, D_00516798, BY_VERSION(0x1A3, 0x1A2));

    slot->kind = kind;
    if (slot->kind == 1) {
        slot->unk6C = slot->memory = func_002219B0(0x4000, D_005167B0);
        func_002222C8(index, D_005167C0[0].v, 0.0f, 0.0f);
        slot->unk4C = 15;
        func_00342CA0(slot, slot->memory);
        slot->unk4C = 0;
    }
}
