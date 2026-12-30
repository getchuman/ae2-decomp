#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    s32 unk0[4];
    s32 unk10, unk14, unk18, unk1C;
} Entry;
typedef struct {
    s128 name, next;
    s32 slot, state, unk28[2];
    Entry *old, *entry;
} Loader;
s32 WaitSema(s32);
s32 SignalSema(s32);
s32 func_00189910(void);
s32 func_00189970(s32);
s32 func_001B8A98(void);
void func_001B8B80(s32);
void func_001C6B60(s32);
s32 func_001C6BE8(s32);
Entry *func_001C6C00(s128);
extern s32 D_005364C8;
extern Loader D_0054DB00;

void func_001C7108(void) {
    if (vec_is_zero(D_0054DB00.name)) {
        return;
    }
    if (vec_is_zero(D_0054DB00.next) && D_0054DB00.slot == -1) {
        return;
    }
    WaitSema(D_005364C8);
    switch (D_0054DB00.state) {
    case 1:
        break;
    case 2:
        if (D_0054DB00.slot >= 0) {
            D_0054DB00.next = *(s128 *)func_001C6BE8(D_0054DB00.slot);
        }
        if (vec_is_nonzero(D_0054DB00.next)) {
            Entry *entry = func_001C6C00(D_0054DB00.next);

            if (entry != 0) {
                func_001C6B60(D_0054DB00.old->unk10);
                func_00189970(entry->unk10);
                D_0054DB00.entry = entry;
                D_0054DB00.state = 3;
            }
        }
        break;
    case 3:
        if (func_00189910() > 0xFFFF && func_001B8A98() != 0) {
            func_001B8B80(D_0054DB00.entry->unk1C);
            D_0054DB00.state = 4;
        }
        break;
    }
    SignalSema(D_005364C8);
}
