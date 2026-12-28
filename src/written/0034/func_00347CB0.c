#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B2608(s32, s128, s32);
s32 func_00347C90(s128);
void func_003496F8(s32, s32);
void func_00349A90(s32, s32);
void func_003650F8(s32);

#include "script_stack.h"

extern ScriptValue D_004DEA70[];
extern s32 D_00535EF8;
extern s32 D_0053672C;
extern s32 D_00536730;


static inline s32 find_slot(void) {
    s32 i;
    for (i = 0; i < D_00536730; i++) {
        if (!M2C_MEMBER(D_0053672C + i * 0xC00, s32 *, 0x10)) {
            return i;
        }
    }
    return -1;
}

s32 func_00347CB0(s32 arg0, s128 name, s32 type, s32 arg3) {
    s32 index;
    void *slot;
    if (func_00347C90(name)) return -2;
    index = find_slot();
    if (index == -1) return -1;
    slot = (void *)(D_0053672C + (index * 0xC00));
    M2C_MEMBER(slot, s32 *, 0x10) = 1;
    M2C_MEMBER(slot, s32 *, 0x18) = arg3;
    M2C_MEMBER(slot, f32 *, 0x30) = 1000.0f;
    M2C_MEMBER(slot, VecUnion *, 0).v = name;
    M2C_MEMBER(slot, s32 *, 0x14) = type;
    M2C_MEMBER(slot, s32 *, 0x1C) = arg0;
    M2C_MEMBER(slot, s32 *, 0x24) = 0;
    M2C_MEMBER(slot, s32 *, 0x20) = 0;
    M2C_MEMBER(slot, s32 *, 0x2C) = 0;
    M2C_MEMBER(slot, s32 *, 0x28) = 0;
    M2C_MEMBER(slot, VecUnion *, 0x40).v = (s128) D_004DEA70[0].q;
    M2C_MEMBER(slot, VecUnion *, 0x50).v = (s128) M2C_MEMBER((void *)D_004DEA70, VecUnion *, 0x10).v;
    func_001B2608(D_00535EF8, name, index + 1);
    switch (type) {
    case 3:
        func_003496F8((s32) (slot + 0x70), arg0);
        break;
    case 4:
        func_00349A90((s32) (slot + 0x70), arg0);
        break;
    case 2:
        M2C_MEMBER(slot, s32 *, 0x70) = arg0;
        func_003650F8((s32) (slot + 0x70));
        break;
    }
    return index;
}
