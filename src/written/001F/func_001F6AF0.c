#include "common.h"
#include "matrix_stack.h"

typedef struct { u8 pad0[0x58]; f32 scale; } Owner;
typedef struct { Owner *owner; s32 unk4; s64 unk8; u8 pad10[0x20]; s128 place; s128 unk40; s128 unk50; } Part;
void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);
void func_001D3118(s32, s128, void *, s32, s64);
extern u8 D_00503330[];

void func_001F6AF0(s32 arg0, Part *arg1) {
    Owner *owner = arg1->owner;

    func_001DA890(arg0, arg1->place);
    func_001DA8A0(arg0, arg1->unk50);
    if (owner->scale > 0.0f) {
        matrix_push();
        matrix_identity();
        matrix_translate(arg1->place);
        matrix_scale(owner->scale);
        func_001D3118((s32) D_00503330, 0, &MATRIX_STACK[MATRIX_DEPTH], 0x20, arg1->unk8);
        matrix_pop();
    }
}
