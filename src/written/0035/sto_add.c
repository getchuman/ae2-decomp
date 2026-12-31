#include "common.h"

typedef struct {
    s128 name;
    s32 used, unk14, kind;
    u8 pad1C[0x14];
    s32 data;
    u8 pad34[0xBC];
} Slot;
s32 sto_free_slot(void);
void smd_open(void *, void *);
void vms_open(s32);
extern Slot D_00601470[];

s32 sto_add(s32 *data, s128 name, s32 value) {
    s32 i = sto_free_slot();
    Slot *slot = &D_00601470[i];

    switch (data[0]) {
    case 0x534D56:
        slot->kind = 1;
        slot->used = 1;
        slot->data = (s32)data;
        slot->name = name;
        slot->unk14 = value;
        vms_open((s32)&slot->data);
        return i;
    case 0x444D53:
        slot->name = name;
        slot->kind = 2;
        slot->unk14 = value;
        slot->used = 1;
        smd_open(&slot->data, data);
        return i;
    }
    return -1;
}
