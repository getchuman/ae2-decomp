#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_00207B78(void *, s128, f32);
void func_00207C78(void *, s128, s32, s64);
void func_00208198(void *, s32);
s32 func_00208750(void *, s128);
void *func_00209468(s128, s128, s128, s128);
extern s128 D_00511AF0;
extern s128 D_00511B00;
extern s128 D_00511B10;
extern s128 D_00511B20;
extern s128 D_00511B30;
extern s128 D_00511B40;
extern s128 D_00511B50;

static inline void model_place(void *model, f32 scale) {
    matrix_push();
    matrix_identity();
    matrix_scale(scale);
    func_00208198(model, (s32) matrix_top());
    matrix_pop();
}

#include "script_stack.h"

typedef struct {
    u8 unk0[0x20];
    s128 letters;
} Definition;

typedef struct {
    /* 0x000 */ Definition *definition;
    /* 0x004 */ u8 unk4[0x84];
    /* 0x088 */ s32 unk88;
    /* 0x08C */ u8 unk8C[0x16C];
    /* 0x1F8 */ s32 unk1F8;
    /* 0x1FC */ u8 unk1FC[8];
    /* 0x204 */ s32 flags;
} Work;

Definition *func_001E71B0(s128) __attribute__((pure));
s128 func_00207D60(s32);
s128 func_00207D78(s32);
void func_00209680(s32);

void func_001E77D0(void *arg0, s128 arg1, s128 arg2) {
    s32 *parts;
    void *data;

    parts = &M2C_FIELD(arg0, s32 *, 0x8C);
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    data = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0x88) = func_00209468(M2C_FIELD(data, s128 *, 0x40), arg1, arg2, M2C_FIELD(data, s128 *, 0xE0));
    model_place(M2C_FIELD(arg0, void **, 0x88), M2C_FIELD(data, f32 *, 0x54));
    func_00207C78(M2C_FIELD(arg0, void **, 0x88), D_00511AF0, 0x28, M2C_FIELD(arg0, s64 *, 0x70));
    func_00207B78(M2C_FIELD(arg0, void **, 0x88), D_00511B00, M2C_FIELD(data, f32 *, 0x58));
    parts[0] = func_00208750(M2C_FIELD(arg0, void **, 0x88), 0);
    parts[1] = func_00208750(M2C_FIELD(arg0, void **, 0x88), D_00511B10);
    parts[2] = func_00208750(M2C_FIELD(arg0, void **, 0x88), D_00511B20);
    parts[3] = func_00208750(M2C_FIELD(arg0, void **, 0x88), D_00511B30);
    parts[4] = func_00208750(M2C_FIELD(arg0, void **, 0x88), D_00511B40);
    parts[5] = func_00208750(M2C_FIELD(arg0, void **, 0x88), D_00511B50);
}

void func_001E8C90(Work *work, s128 name) {
    s32 owner = work->unk88;
    s128 position = func_00207D60(owner);
    s128 rotation = func_00207D78(owner);
    Definition *definition;
    s32 flags;
    s32 i;

    func_00209680(owner);
    definition = work->definition = func_001E71B0(name);
    flags = 0;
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
    work->flags = flags | 0x100;
    func_001E77D0(work, position, rotation);
    work->unk1F8 = 0;
}
